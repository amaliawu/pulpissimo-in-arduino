#ifndef _UART_H_
#define _UART_H_

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#endif
int uart_open(int uart_id, int baudrate);

void uart_close(int uart_id);

int uart_write(int uart_id, void *buffer, uint32_t size);

int uart_read(int uart_id, void *buffer, uint32_t size);

void uart_flush(int uart_id);

#ifdef __cplusplus
}
#endif
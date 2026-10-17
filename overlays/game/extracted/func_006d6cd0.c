void func_006d6cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d6cd0: lbu $v1, 9($a0)
    v0 = 0x0024a330;  // gp-0x6dc0                              // 0x006d6cd4: addiu $v0, $gp, -0x6dc0
    v1 = v1 << 2;                                               // 0x006d6cd8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d6cdc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d6ce0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006d6ce4: jr $v0
    /* nop */                                                   // 0x006d6ce8: nop 
    /* nop */                                                   // 0x006d6cec: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006d6cf0: sb $zero, 1($a0)
    v1 = 5;                                                     // 0x006d6cf4: addiu $v1, $zero, 5
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006d6cf8: sh $v1, 0x546($a0)
    a1 = 1;                                                     // 0x006d6cfc: addiu $a1, $zero, 1
    v1 = 0xff;                                                  // 0x006d6d00: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006d6d04: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006d6d08: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006d6d0c: lw $v1, 0xcb0($a0)
    v1 = v1 | 9;                                                // 0x006d6d10: ori $v1, $v1, 9
    return;                                                     // 0x006d6d14: jr $ra
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006d6d18: sw $v1, 0xcb0($a0)
}
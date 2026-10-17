void func_00588cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00588cc0: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x00588cc4: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00588cc8: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00588ccc: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00588cd0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00588cd4: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00588cd8: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x00588cdc: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x588cf8;                           // 0x00588ce0: beqz $v0, 0x588cf8
    /* nop */                                                   // 0x00588ce4: nop 
    a0 = *(uint8_t*)((v1) + 0x2b);                              // 0x00588ce8: lbu $a0, 0x2b($v1)
    v0 = 0xff;                                                  // 0x00588cec: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x588d04;                          // 0x00588cf0: bne $a0, $v0, 0x588d04
    /* nop */                                                   // 0x00588cf4: nop 
label_0x588cf8:
    v0 = 0x76 << 16;                                            // 0x00588cf8: lui $v0, 0x76
    goto label_0x588d1c;                                        // 0x00588cfc: b 0x588d1c
    v0 = 0x0075dd00;  // v0 + -0x2300                           // 0x00588d00: addiu $v0, $v0, -0x2300
label_0x588d04:
    v1 = a0 << 1;                                               // 0x00588d04: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x00588d08: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00588d0c: addu $v1, $v1, $a0
    v0 = 0x0075d100;  // v0 + -0x2f00                           // 0x00588d10: addiu $v0, $v0, -0x2f00
    v1 = v1 << 3;                                               // 0x00588d14: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00588d18: addu $v0, $v0, $v1
label_0x588d1c:
    return;                                                     // 0x00588d1c: jr $ra
}
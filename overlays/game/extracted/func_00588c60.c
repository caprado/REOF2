void func_00588c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x588c74;                           // 0x00588c60: beqz $a0, 0x588c74
    /* nop */                                                   // 0x00588c64: nop 
    v0 = *(int8_t*)(a0);                                        // 0x00588c68: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x588c80;                           // 0x00588c6c: bnez $v0, 0x588c80
    /* nop */                                                   // 0x00588c70: nop 
label_0x588c74:
    v0 = 0x76 << 16;                                            // 0x00588c74: lui $v0, 0x76
    goto label_0x588cb0;                                        // 0x00588c78: b 0x588cb0
    v0 = 0x0075dd00;  // v0 + -0x2300                           // 0x00588c7c: addiu $v0, $v0, -0x2300
label_0x588c80:
    a0 = *(uint8_t*)((a0) + 0x2b);                              // 0x00588c80: lbu $a0, 0x2b($a0)
    v0 = 0xff;                                                  // 0x00588c84: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x588c9c;                          // 0x00588c88: bne $a0, $v0, 0x588c9c
    v1 = a0 << 1;                                               // 0x00588c8c: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x00588c90: lui $v0, 0x76
    goto label_0x588cb0;                                        // 0x00588c94: b 0x588cb0
    v0 = 0x0075dd00;  // v0 + -0x2300                           // 0x00588c98: addiu $v0, $v0, -0x2300
label_0x588c9c:
    v0 = 0x76 << 16;                                            // 0x00588c9c: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00588ca0: addu $v1, $v1, $a0
    v0 = 0x0075d100;  // v0 + -0x2f00                           // 0x00588ca4: addiu $v0, $v0, -0x2f00
    v1 = v1 << 3;                                               // 0x00588ca8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00588cac: addu $v0, $v0, $v1
label_0x588cb0:
    return;                                                     // 0x00588cb0: jr $ra
}
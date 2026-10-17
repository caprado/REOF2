void func_00580b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x00580b60: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x580b70;                            // 0x00580b64: bgtz $v0, 0x580b70
    v0 = 0xff;                                                  // 0x00580b68: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00580b6c: sb $v0, 0x32($a0)
label_0x580b70:
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00580b70: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x00580b74: lui $v1, 0x76
    v0 = 0x72 << 16;                                            // 0x00580b78: lui $v0, 0x72
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00580b7c: addiu $v1, $v1, 0x675
    v0 = 0x007184a0;  // v0 + -0x7b60                           // 0x00580b80: addiu $v0, $v0, -0x7b60
    a1 = a2 << 1;                                               // 0x00580b84: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00580b88: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00580b8c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x00580b90: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x00580b94: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x00580b98: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x00580b9c: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00580ba0: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00580ba4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00580ba8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00580bac: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00580bb0: jr $v0
}
void func_00573b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00573b20: addiu $sp, $sp, -0x40
    v0 = (int64_t)a1 << 0x30;                                   // 0x00573b24: dsll32 $v0, $a1, 0x10
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00573b28: sd $ra, 0x30($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00573b2c: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00573b30: sq $s2, 0x20($sp)
    at = ((unsigned)v0 < (unsigned)0x100) ? 1 : 0;              // 0x00573b34: sltiu $at, $v0, 0x100
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00573b38: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00573b3c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00573b40: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00573b44: move $s1, $a1
    if (at != 0) goto label_0x573b54;                           // 0x00573b48: bnez $at, 0x573b54
    s0 = a2;                                                    // 0x00573b4c: move $s0, $a2
    s1 = 0xff;                                                  // 0x00573b50: addiu $s1, $zero, 0xff
label_0x573b54:
    func_0010ae00();  // 10ae00                                 // 0x00573b54: jal 0x10ae00
    a0 = s2;                                                    // 0x00573b58: move $a0, $s2
    at = ((unsigned)v0 < (unsigned)0x100) ? 1 : 0;              // 0x00573b5c: sltiu $at, $v0, 0x100
    if (at != 0) goto label_0x573b8c;                           // 0x00573b60: bnez $at, 0x573b8c
    /* nop */                                                   // 0x00573b64: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573b68: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573b6c: lui $at, 6
    a1 = 0x5f << 16;                                            // 0x00573b70: lui $a1, 0x5f
    at = 0x00068e89;  // at | 0x8e89                            // 0x00573b74: ori $at, $at, 0x8e89
    a1 = 0x005f1e58;  // a1 + 0x1e58                            // 0x00573b78: addiu $a1, $a1, 0x1e58
    func_0010ac68();  // 10ac68                                 // 0x00573b7c: jal 0x10ac68
    a0 = v0 + at;                                               // 0x00573b80: addu $a0, $v0, $at
    goto label_0x573ba8;                                        // 0x00573b84: b 0x573ba8
    a1 = s0 & 0xff;                                             // 0x00573b88: andi $a1, $s0, 0xff
label_0x573b8c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573b8c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573b90: lui $at, 6
    at = 0x00068e89;  // at | 0x8e89                            // 0x00573b94: ori $at, $at, 0x8e89
    a1 = s2;                                                    // 0x00573b98: move $a1, $s2
    func_0010ac68();  // 10ac68                                 // 0x00573b9c: jal 0x10ac68
    a0 = v0 + at;                                               // 0x00573ba0: addu $a0, $v0, $at
    a1 = s0 & 0xff;                                             // 0x00573ba4: andi $a1, $s0, 0xff
label_0x573ba8:
    a2 = s1 & 0xffff;                                           // 0x00573ba8: andi $a2, $s1, 0xffff
    a3 = s2;                                                    // 0x00573bac: move $a3, $s2
    func_00552b10();  // 552b10                                 // 0x00573bb0: jal 0x552b10
    a0 = 0;                                                     // 0x00573bb4: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00573bb8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00573bbc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00573bc0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00573bc4: lq $s0, 0($sp)
    return;                                                     // 0x00573bc8: jr $ra
    sp = sp + 0x40;                                             // 0x00573bcc: addiu $sp, $sp, 0x40
}
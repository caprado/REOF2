void func_00714b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00714b80: addiu $sp, $sp, -0x20
    t4 = 1;                                                     // 0x00714b84: addiu $t4, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00714b88: sd $ra, 0x10($sp)
    t3 = 0x75 << 16;                                            // 0x00714b8c: lui $t3, 0x75
    t2 = 0x75 << 16;                                            // 0x00714b90: lui $t2, 0x75
    t0 = 0x49 << 16;                                            // 0x00714b94: lui $t0, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00714b98: sq $s0, 0($sp)
    t3 = 0x00751010;  // t3 + 0x1010                            // 0x00714b9c: addiu $t3, $t3, 0x1010
    t2 = 0x00751040;  // t2 + 0x1040                            // 0x00714ba0: addiu $t2, $t2, 0x1040
    t0 = 0x0048fe70;  // t0 + -0x190                            // 0x00714ba4: addiu $t0, $t0, -0x190
    goto label_0x714c24;                                        // 0x00714ba8: b 0x714c24
    a3 = t4;                                                    // 0x00714bac: move $a3, $t4
label_0x714bb0:
    s0 = t3 + v1;                                               // 0x00714bb0: addu $s0, $t3, $v1
    a1 = *(int32_t*)(s0);                                       // 0x00714bb4: lw $a1, 0($s0)
    v1 = a1 << 2;                                               // 0x00714bb8: sll $v1, $a1, 2
    v1 = t2 + v1;                                               // 0x00714bbc: addu $v1, $t2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00714bc0: lw $v1, 0($v1)
    a2 = (unsigned)v1 >> 5;                                     // 0x00714bc4: srl $a2, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x00714bc8: andi $v1, $v1, 0x1f
    t1 = a2 << 2;                                               // 0x00714bcc: sll $t1, $a2, 2
    a2 = a3 << v1;                                              // 0x00714bd0: sllv $a2, $a3, $v1
    v1 = t0 + t1;                                               // 0x00714bd4: addu $v1, $t0, $t1
    v1 = *(int32_t*)((v1) + 0x180);                             // 0x00714bd8: lw $v1, 0x180($v1)
    v1 = v1 & a2;                                               // 0x00714bdc: and $v1, $v1, $a2
    if (v1 != 0) goto label_0x714c20;                           // 0x00714be0: bnez $v1, 0x714c20
    /* nop */                                                   // 0x00714be4: nop 
    func_00715040();  // 715040                                 // 0x00714be8: jal 0x715040
    /* nop */                                                   // 0x00714bec: nop 
    if (v0 == 0) goto label_0x714c30;                           // 0x00714bf0: beqz $v0, 0x714c30
    /* nop */                                                   // 0x00714bf4: nop 
    v1 = *(int32_t*)(s0);                                       // 0x00714bf8: lw $v1, 0($s0)
    v0 = 0x75 << 16;                                            // 0x00714bfc: lui $v0, 0x75
    v0 = 0x00751040;  // v0 + 0x1040                            // 0x00714c00: addiu $v0, $v0, 0x1040
    v1 = v1 << 2;                                               // 0x00714c04: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00714c08: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x00714c0c: lw $a0, 0($v0)
    func_005433f0();  // 5433f0                                 // 0x00714c10: jal 0x5433f0
    a1 = 1;                                                     // 0x00714c14: addiu $a1, $zero, 1
    goto label_0x714c34;                                        // 0x00714c18: b 0x714c34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00714c1c: ld $ra, 0x10($sp)
label_0x714c20:
    t4 = t4 + 1;                                                // 0x00714c20: addiu $t4, $t4, 1
label_0x714c24:
    v1 = ((unsigned)t4 < (unsigned)0xb) ? 1 : 0;                // 0x00714c24: sltiu $v1, $t4, 0xb
    if (v1 != 0) goto label_0x714bb0;                           // 0x00714c28: bnez $v1, 0x714bb0
    v1 = t4 << 2;                                               // 0x00714c2c: sll $v1, $t4, 2
label_0x714c30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00714c30: ld $ra, 0x10($sp)
label_0x714c34:
    s0 = *(vec128_t*)(sp);                                      // 0x00714c34: lq $s0, 0($sp)
    return;                                                     // 0x00714c38: jr $ra
    sp = sp + 0x20;                                             // 0x00714c3c: addiu $sp, $sp, 0x20
}
void func_001749e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001749e0: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x001749e4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001749e8: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x001749ec: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x001749f0: sd $s3, 0x28($sp)
    s3 = a3;                                                    // 0x001749f4: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001749f8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001749fc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00174a00: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00174a04: sd $ra, 0x30($sp)
    *(uint32_t*)(s2) = 0;                                       // 0x00174a08: sw $zero, 0($s2)
    *(uint32_t*)(s3) = v0;                                      // 0x00174a0c: sw $v0, 0($s3)
    v0 = a0;                                                    // 0x00174a10: move $v0, $a0
    func_00169af0();  // 169af0                                 // 0x00174a14: jal 0x169af0
    s0 = v0 + 0x2ab0;                                           // 0x00174a18: addiu $s0, $v0, 0x2ab0
    a0 = 0;                                                     // 0x00174a1c: move $a0, $zero
    if (v0 == 0) goto label_0x174a40;                           // 0x00174a20: beqz $v0, 0x174a40
    a1 = sp;                                                    // 0x00174a24: move $a1, $sp
    a1 = 0xff00 << 16;                                          // 0x00174a28: lui $a1, 0xff00
    func_001698d0();  // 1698d0                                 // 0x00174a2c: jal 0x1698d0
    a1 = 0xff000157;  // a1 | 0x157                             // 0x00174a30: ori $a1, $a1, 0x157
    goto label_0x174a70;                                        // 0x00174a34: b 0x174a70
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00174a38: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x00174a3c: nop 
label_0x174a40:
    func_00174878();  // 174878                                 // 0x00174a40: jal 0x174878
    a0 = *(int32_t*)(s0);                                       // 0x00174a44: lw $a0, 0($s0)
    a1 = s1;                                                    // 0x00174a48: move $a1, $s1
    v1 = *(int32_t*)(sp);                                       // 0x00174a4c: lw $v1, 0($sp)
    a2 = s2;                                                    // 0x00174a50: move $a2, $s2
    a3 = s3;                                                    // 0x00174a54: move $a3, $s3
    if (v1 == 0) goto label_0x174a6c;                           // 0x00174a58: beqz $v1, 0x174a6c
    v0 = 0;                                                     // 0x00174a5c: move $v0, $zero
    func_00174a88();  // 174a88                                 // 0x00174a60: jal 0x174a88
    a0 = *(int32_t*)(s0);                                       // 0x00174a64: lw $a0, 0($s0)
    v0 = 0;                                                     // 0x00174a68: move $v0, $zero
label_0x174a6c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00174a6c: ld $s0, 0x10($sp)
label_0x174a70:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00174a70: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00174a74: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00174a78: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00174a7c: ld $ra, 0x30($sp)
    return;                                                     // 0x00174a80: jr $ra
    sp = sp + 0x40;                                             // 0x00174a84: addiu $sp, $sp, 0x40
}
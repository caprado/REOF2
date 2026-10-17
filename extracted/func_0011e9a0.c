void func_0011e9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0011e9a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011e9a4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0011e9a8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011e9ac: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0011e9b0: sd $s0, 0($sp)
    v0 = (unsigned)s1 >> 0xa;                                   // 0x0011e9b4: srl $v0, $s1, 0xa
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0011e9b8: sd $s3, 0x30($sp)
    s2 = a1;                                                    // 0x0011e9bc: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0011e9c0: sd $ra, 0x40($sp)
    func_0011d320();  // 11d320                                 // 0x0011e9c4: jal 0x11d320
    s0 = v0 << 6;                                               // 0x0011e9c8: sll $s0, $v0, 6
    if (s1 < 0) goto label_0x11e9f4;                            // 0x0011e9cc: bltz $s1, 0x11e9f4
    s3 = v0;                                                    // 0x0011e9d0: move $s3, $v0
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0011e9d4: lw $v1, 8($s0)
    v0 = s1 & 0x3ff;                                            // 0x0011e9d8: andi $v0, $s1, 0x3ff
    if (v0 != v1) goto label_0x11e9f4;                          // 0x0011e9dc: bne $v0, $v1, 0x11e9f4
    v0 = 0x1f << 16;                                            // 0x0011e9e0: lui $v0, 0x1f
    v0 = 0x001f19e8;  // v0 + 0x19e8                            // 0x0011e9e4: addiu $v0, $v0, 0x19e8
    v1 = g_001f1a04;  // Global at 0x001f1a04                   // 0x0011e9e8: lw $v1, 0x1c($v0)
    if (v1 != s1) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x11ea0c; }  // 0x0011e9ec: bnel $v1, $s1, 0x11ea0c
    /* (delay slot executed only when the branch above is taken) */  // 0x0011e9f0: lw $v0, 0xc($s0)
label_0x11e9f4:
    if (s3 == 0) goto label_0x11ea50;                           // 0x0011e9f4: beqz $s3, 0x11ea50
    v0 = -1;                                                    // 0x0011e9f8: addiu $v0, $zero, -1
    func_0011d378();  // 11d378                                 // 0x0011e9fc: jal 0x11d378
    /* nop */                                                   // 0x0011ea00: nop 
    goto label_0x11ea50;                                        // 0x0011ea04: b 0x11ea50
    v0 = -1;                                                    // 0x0011ea08: addiu $v0, $zero, -1
label_0x11ea0c:
    v0 = v0 & 1;                                                // 0x0011ea0c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x11ea38;                           // 0x0011ea10: beqz $v0, 0x11ea38
    s1 = *(int64_t*)((s0) + 0x18);                              // 0x0011ea14: ld $s1, 0x18($s0)
    func_0011e460();  // 11e460                                 // 0x0011ea18: jal 0x11e460
    /* nop */                                                   // 0x0011ea1c: nop 
    v1 = *(int64_t*)((s0) + 0x10);                              // 0x0011ea20: ld $v1, 0x10($s0)
    *(uint64_t*)((s0) + 0x18) = s2;                             // 0x0011ea24: sd $s2, 0x18($s0)
    v1 = v0 - v1;  // 64-bit                                    // 0x0011ea28: dsubu $v1, $v0, $v1
    *(uint64_t*)((s0) + 0x10) = v0;                             // 0x0011ea2c: sd $v0, 0x10($s0)
    goto label_0x11ea3c;                                        // 0x0011ea30: b 0x11ea3c
    s1 = s1 + v1;  // 64-bit                                    // 0x0011ea34: daddu $s1, $s1, $v1
label_0x11ea38:
    *(uint64_t*)((s0) + 0x18) = s2;                             // 0x0011ea38: sd $s2, 0x18($s0)
label_0x11ea3c:
    if (s3 == 0) goto label_0x11ea50;                           // 0x0011ea3c: beqz $s3, 0x11ea50
    v0 = s1;                                                    // 0x0011ea40: move $v0, $s1
    func_0011d378();  // 11d378                                 // 0x0011ea44: jal 0x11d378
    /* nop */                                                   // 0x0011ea48: nop 
    v0 = s1;                                                    // 0x0011ea4c: move $v0, $s1
label_0x11ea50:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0011ea50: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0011ea54: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011ea58: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011ea5c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011ea60: ld $s0, 0($sp)
    return;                                                     // 0x0011ea64: jr $ra
    sp = sp + 0x50;                                             // 0x0011ea68: addiu $sp, $sp, 0x50
}
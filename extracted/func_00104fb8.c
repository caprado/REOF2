void func_00104fb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00104fb8: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x00104fbc: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00104fc0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00104fc4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00104fc8: sd $s1, 8($sp)
    if (s0 == 0) goto label_0x1050a4;                           // 0x00104fcc: beqz $s0, 0x1050a4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00104fd0: sd $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x00104fd4: lw $v1, 0x54($s0)
    if (v1 != 0) { v0 = *(int32_t*)((v1) + 0x38); goto label_0x104ff0; }  // 0x00104fd8: bnezl $v1, 0x104ff0
    /* (delay slot executed only when the branch above is taken) */  // 0x00104fdc: lw $v0, 0x38($v1)
    v0 = 0x1f << 16;                                            // 0x00104fe0: lui $v0, 0x1f
    v1 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00104fe4: lw $v1, -0x210($v0)
    *(uint32_t*)((s0) + 0x54) = v1;                             // 0x00104fe8: sw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x00104fec: lw $v0, 0x38($v1)
label_0x104ff0:
    if (v0 != 0) { v1 = *(int16_t*)((s0) + 0xc); goto label_0x105004; }  // 0x00104ff0: bnezl $v0, 0x105004
    /* (delay slot executed only when the branch above is taken) */  // 0x00104ff4: lh $v1, 0xc($s0)
    func_00105518();  // 105518                                 // 0x00104ff8: jal 0x105518
    a0 = v1;                                                    // 0x00104ffc: move $a0, $v1
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00105000: lh $v1, 0xc($s0)
label_0x105004:
    v0 = 0;                                                     // 0x00105004: move $v0, $zero
    if (v1 == 0) goto label_0x1050a4;                           // 0x00105008: beqz $v1, 0x1050a4
    a0 = *(uint16_t*)((s0) + 0xc);                              // 0x0010500c: lhu $a0, 0xc($s0)
    v0 = a0 & 8;                                                // 0x00105010: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x105028;                           // 0x00105014: beqz $v0, 0x105028
    s1 = 0;                                                     // 0x00105018: move $s1, $zero
    func_001050b8();  // 1050b8                                 // 0x0010501c: jal 0x1050b8
    a0 = s0;                                                    // 0x00105020: move $a0, $s0
    s1 = v0;                                                    // 0x00105024: move $s1, $v0
label_0x105028:
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x00105028: lw $v0, 0x2c($s0)
    if (v0 == 0) { v0 = *(uint16_t*)((s0) + 0xc); goto label_0x10504c; }  // 0x0010502c: beqzl $v0, 0x10504c
    /* (delay slot executed only when the branch above is taken) */  // 0x00105030: lhu $v0, 0xc($s0)
    /* call function at address in v0 */                        // 0x00105034: jalr $v0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00105038: lw $a0, 0x1c($s0)
    v1 = -1;                                                    // 0x0010503c: addiu $v1, $zero, -1
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x00105040: slti $v0, $v0, 0
    if (v0 != 0) s1 = v1;                                       // 0x00105044: movn $s1, $v1, $v0
    v0 = *(uint16_t*)((s0) + 0xc);                              // 0x00105048: lhu $v0, 0xc($s0)
label_0x10504c:
    v0 = v0 & 0x80;                                             // 0x0010504c: andi $v0, $v0, 0x80
    if (v0 == 0) { a1 = *(int32_t*)((s0) + 0x30); goto label_0x105068; }  // 0x00105050: beqzl $v0, 0x105068
    /* (delay slot executed only when the branch above is taken) */  // 0x00105054: lw $a1, 0x30($s0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x00105058: lw $a0, 0x54($s0)
    func_001058e0();  // 1058e0                                 // 0x0010505c: jal 0x1058e0
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00105060: lw $a1, 0x10($s0)
    a1 = *(int32_t*)((s0) + 0x30);                              // 0x00105064: lw $a1, 0x30($s0)
label_0x105068:
    if (a1 == 0) goto label_0x105084;                           // 0x00105068: beqz $a1, 0x105084
    v0 = s0 + 0x40;                                             // 0x0010506c: addiu $v0, $s0, 0x40
    if (a1 == v0) { *(uint32_t*)((s0) + 0x30) = 0; goto label_0x105084; }  // 0x00105070: beql $a1, $v0, 0x105084
    /* (delay slot executed only when the branch above is taken) */  // 0x00105074: sw $zero, 0x30($s0)
    func_001058e0();  // 1058e0                                 // 0x00105078: jal 0x1058e0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x0010507c: lw $a0, 0x54($s0)
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x00105080: sw $zero, 0x30($s0)
label_0x105084:
    a1 = *(int32_t*)((s0) + 0x44);                              // 0x00105084: lw $a1, 0x44($s0)
    if (a1 == 0) { *(uint16_t*)((s0) + 0xc) = 0; goto label_0x1050a0; }  // 0x00105088: beqzl $a1, 0x1050a0
    /* (delay slot executed only when the branch above is taken) */  // 0x0010508c: sh $zero, 0xc($s0)
    func_001058e0();  // 1058e0                                 // 0x00105090: jal 0x1058e0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x00105094: lw $a0, 0x54($s0)
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x00105098: sw $zero, 0x44($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0010509c: sh $zero, 0xc($s0)
label_0x1050a0:
    v0 = s1;                                                    // 0x001050a0: move $v0, $s1
label_0x1050a4:
    s0 = *(int64_t*)(sp);                                       // 0x001050a4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001050a8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001050ac: ld $ra, 0x10($sp)
    return;                                                     // 0x001050b0: jr $ra
    sp = sp + 0x20;                                             // 0x001050b4: addiu $sp, $sp, 0x20
}
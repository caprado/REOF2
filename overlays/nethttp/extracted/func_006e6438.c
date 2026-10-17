void func_006e6438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e6438: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e643c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6440: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006e6444: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006e6448: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006e644c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e6450: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006e6454: jal 0x104ef8
    s0 = a0;                                                    // 0x006e6458: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006e645c: sw $zero, 0($v0)
    func_006ed790();  // 6ed790                                 // 0x006e6460: jal 0x6ed790
    a0 = s0;                                                    // 0x006e6464: move $a0, $s0
    v0 = v0 & 0x3000;                                           // 0x006e6468: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6e64f4;                           // 0x006e646c: beqz $v0, 0x6e64f4
    /* nop */                                                   // 0x006e6470: nop 
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e6474: lw $v0, 0x1c($s0)
    if (v0 != 0) goto label_0x6e64f4;                           // 0x006e6478: bnez $v0, 0x6e64f4
    /* nop */                                                   // 0x006e647c: nop 
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006e6480: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6e64a8;                           // 0x006e6484: bnez $v0, 0x6e64a8
    a0 = 0x14;                                                  // 0x006e6488: addiu $a0, $zero, 0x14
    a1 = 0x78;                                                  // 0x006e648c: addiu $a1, $zero, 0x78
    a2 = 0x44d;                                                 // 0x006e6490: addiu $a2, $zero, 0x44d
    a3 = 0;                                                     // 0x006e6494: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e6498: jal 0x6d3230
    t0 = 0;                                                     // 0x006e649c: move $t0, $zero
    goto label_0x6e6500;                                        // 0x006e64a0: b 0x6e6500
    v0 = -1;                                                    // 0x006e64a4: addiu $v0, $zero, -1
label_0x6e64a8:
    /* call function at address in v0 */                        // 0x006e64a8: jalr $v0
    a0 = s0;                                                    // 0x006e64ac: move $a0, $s0
    if (v0 < 0) goto label_0x6e6504;                            // 0x006e64b0: bltz $v0, 0x6e6504
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e64b4: ld $ra, 0x30($sp)
    if (v0 != 0) goto label_0x6e64e0;                           // 0x006e64b8: bnez $v0, 0x6e64e0
    a0 = s0;                                                    // 0x006e64bc: move $a0, $s0
    a0 = 0x14;                                                  // 0x006e64c0: addiu $a0, $zero, 0x14
    a1 = 0x78;                                                  // 0x006e64c4: addiu $a1, $zero, 0x78
    a2 = 0xe5;                                                  // 0x006e64c8: addiu $a2, $zero, 0xe5
    a3 = 0;                                                     // 0x006e64cc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e64d0: jal 0x6d3230
    t0 = 0;                                                     // 0x006e64d4: move $t0, $zero
    goto label_0x6e6500;                                        // 0x006e64d8: b 0x6e6500
    v0 = -1;                                                    // 0x006e64dc: addiu $v0, $zero, -1
label_0x6e64e0:
    a1 = s1;                                                    // 0x006e64e0: move $a1, $s1
    func_006ec220();  // 6ec220                                 // 0x006e64e4: jal 0x6ec220
    a2 = s2;                                                    // 0x006e64e8: move $a2, $s2
    goto label_0x6e6504;                                        // 0x006e64ec: b 0x6e6504
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e64f0: ld $ra, 0x30($sp)
label_0x6e64f4:
    func_006ed458();  // 6ed458                                 // 0x006e64f4: jal 0x6ed458
    a0 = s0;                                                    // 0x006e64f8: move $a0, $s0
    v0 = -1;                                                    // 0x006e64fc: addiu $v0, $zero, -1
label_0x6e6500:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e6500: ld $ra, 0x30($sp)
label_0x6e6504:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e6504: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e6508: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e650c: ld $s0, 0($sp)
    return;                                                     // 0x006e6510: jr $ra
    sp = sp + 0x40;                                             // 0x006e6514: addiu $sp, $sp, 0x40
}
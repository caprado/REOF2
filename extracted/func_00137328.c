void func_00137328() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00137328: addiu $sp, $sp, -0x50
    v0 = 1;                                                     // 0x0013732c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00137330: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00137334: sd $ra, 0x48($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x00137338: sw $v0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0013733c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00137340: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00137344: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x00137348: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0013734c: sd $s3, 0x28($sp)
    s3 = 0 | 0x9000;                                            // 0x00137350: ori $s3, $zero, 0x9000
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00137354: sd $s4, 0x30($sp)
    s4 = 1;                                                     // 0x00137358: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0013735c: sd $s5, 0x38($sp)
    s5 = 0x22 << 16;                                            // 0x00137360: lui $s5, 0x22
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00137364: sd $s6, 0x40($sp)
    s6 = 9;                                                     // 0x00137368: addiu $s6, $zero, 9
    v0 = *(int32_t*)(sp);                                       // 0x0013736c: lw $v0, 0($sp)
label_0x137370:
    if (v0 != s4) goto label_0x1373d0;                          // 0x00137370: bne $v0, $s4, 0x1373d0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00137374: ld $s0, 0x10($sp)
    func_00137ec8();  // 137ec8                                 // 0x00137378: jal 0x137ec8
    a0 = 0x1100;                                                // 0x0013737c: addiu $a0, $zero, 0x1100
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x00137380: lw $a0, 0x30($s1)
    a1 = 1;                                                     // 0x00137384: addiu $a1, $zero, 1
    func_00138160();  // 138160                                 // 0x00137388: jal 0x138160
    a2 = sp;                                                    // 0x0013738c: move $a2, $sp
    a0 = 0x1101;                                                // 0x00137390: addiu $a0, $zero, 0x1101
    func_00137ec8();  // 137ec8                                 // 0x00137394: jal 0x137ec8
    s0 = v0;                                                    // 0x00137398: move $s0, $v0
    if (s0 >= 0) goto label_0x1373b0;                           // 0x0013739c: bgez $s0, 0x1373b0
    /* nop */                                                   // 0x001373a0: nop 
    *(uint32_t*)((s1) + 0x34) = s0;                             // 0x001373a4: sw $s0, 0x34($s1)
    goto label_0x1373cc;                                        // 0x001373a8: b 0x1373cc
    *(uint8_t*)((s1) + 2) = s6;                                 // 0x001373ac: sb $s6, 2($s1)
label_0x1373b0:
    func_001372d0();  // 1372d0                                 // 0x001373b0: jal 0x1372d0
    s2 = s2 + 1;                                                // 0x001373b4: addiu $s2, $s2, 1
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x001373b8: slt $v0, $s3, $s2
    if (v0 == 0) { v0 = *(int32_t*)(sp); goto label_0x137370; } // 0x001373bc: beqzl $v0, 0x137370
    /* (delay slot executed only when the branch above is taken) */  // 0x001373c0: lw $v0, 0($sp)
    func_00116508();  // 116508                                 // 0x001373c4: jal 0x116508
    a0 = s5 + 0x4d48;                                           // 0x001373c8: addiu $a0, $s5, 0x4d48
label_0x1373cc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001373cc: ld $s0, 0x10($sp)
label_0x1373d0:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001373d0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001373d4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x001373d8: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x001373dc: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x001373e0: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x001373e4: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x001373e8: ld $ra, 0x48($sp)
    return;                                                     // 0x001373ec: jr $ra
    sp = sp + 0x50;                                             // 0x001373f0: addiu $sp, $sp, 0x50
}
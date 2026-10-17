void func_00713040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00713040: addiu $sp, $sp, -0x50
    a2 = 0x74 << 16;                                            // 0x00713044: lui $a2, 0x74
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00713048: sd $s2, 0x40($sp)
    s2 = a1;                                                    // 0x0071304c: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00713050: sd $s1, 0x38($sp)
    s1 = a0;                                                    // 0x00713054: move $s1, $a0
    a1 = sp + 0x20;                                             // 0x00713058: addiu $a1, $sp, 0x20
    a2 = 0x00746858;  // a2 + 0x6858                            // 0x0071305c: addiu $a2, $a2, 0x6858
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00713060: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00713064: sd $ra, 0x48($sp)
    func_0070b5b8();  // 70b5b8                                 // 0x00713068: jal 0x70b5b8
    a0 = s2;                                                    // 0x0071306c: move $a0, $s2
    a0 = s2;                                                    // 0x00713070: move $a0, $s2
    a1 = s1;                                                    // 0x00713074: move $a1, $s1
    if (v0 != 0) goto label_0x713138;                           // 0x00713078: bnez $v0, 0x713138
    a2 = 8;                                                     // 0x0071307c: addiu $a2, $zero, 8
    func_0070b838();  // 70b838                                 // 0x00713080: jal 0x70b838
    /* nop */                                                   // 0x00713084: nop 
    if (v0 == 0) goto label_0x7130c0;                           // 0x00713088: beqz $v0, 0x7130c0
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0071308c: ld $s0, 0x30($sp)
    goto label_0x713140;                                        // 0x00713090: b 0x713140
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x00713094: ld $s1, 0x38($sp)
label_0x713098:
    func_00713b80();  // 713b80                                 // 0x00713098: jal 0x713b80
    /* nop */                                                   // 0x0071309c: nop 
    a1 = s1;                                                    // 0x007130a0: move $a1, $s1
    s0 = v0;                                                    // 0x007130a4: move $s0, $v0
    if (s0 != 0) goto label_0x71312c;                           // 0x007130a8: bnez $s0, 0x71312c
    a0 = s2;                                                    // 0x007130ac: move $a0, $s2
    func_0070b908();  // 70b908                                 // 0x007130b0: jal 0x70b908
    a2 = *(int32_t*)((a1) + 4);                                 // 0x007130b4: lw $a2, 4($a1)
    goto label_0x71312c;                                        // 0x007130b8: b 0x71312c
    s0 = v0;                                                    // 0x007130bc: move $s0, $v0
label_0x7130c0:
    s0 = sp + 0x10;                                             // 0x007130c0: addiu $s0, $sp, 0x10
    a1 = 0;                                                     // 0x007130c4: move $a1, $zero
    a0 = s0;                                                    // 0x007130c8: move $a0, $s0
    a2 = 0xc;                                                   // 0x007130cc: addiu $a2, $zero, 0xc
    s1 = *(int32_t*)(s1);                                       // 0x007130d0: lw $s1, 0($s1)
    func_00714288();  // 714288                                 // 0x007130d4: jal 0x714288
    *(uint32_t*)(sp) = 0;                                       // 0x007130d8: sw $zero, 0($sp)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x007130dc: lw $v1, 0x20($sp)
    a0 = 0x74 << 16;                                            // 0x007130e0: lui $a0, 0x74
    a2 = s0;                                                    // 0x007130e4: move $a2, $s0
    a1 = 0;                                                     // 0x007130e8: move $a1, $zero
    v0 = v1 + 8;                                                // 0x007130ec: addiu $v0, $v1, 8
    a3 = sp;                                                    // 0x007130f0: move $a3, $sp
    a0 = 0x007467e0;  // a0 + 0x67e0                            // 0x007130f4: addiu $a0, $a0, 0x67e0
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x007130f8: sw $v0, 0x18($sp)
    func_00706ad8();  // 706ad8                                 // 0x007130fc: jal 0x706ad8
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x00713100: sw $v1, 0x14($sp)
    func_00706830();  // 706830                                 // 0x00713104: jal 0x706830
    a0 = v0;                                                    // 0x00713108: move $a0, $v0
    a1 = 0x74 << 16;                                            // 0x0071310c: lui $a1, 0x74
    a2 = 0x74 << 16;                                            // 0x00713110: lui $a2, 0x74
    s0 = v0;                                                    // 0x00713114: move $s0, $v0
    a1 = 0x00746850;  // a1 + 0x6850                            // 0x00713118: addiu $a1, $a1, 0x6850
    a2 = 0x00745688;  // a2 + 0x5688                            // 0x0071311c: addiu $a2, $a2, 0x5688
    a0 = s1;                                                    // 0x00713120: move $a0, $s1
    if (s0 == 0) goto label_0x713098;                           // 0x00713124: beqz $s0, 0x713098
    a3 = sp;                                                    // 0x00713128: move $a3, $sp
label_0x71312c:
    func_007143c0();  // 7143c0                                 // 0x0071312c: jal 0x7143c0
    a0 = *(int32_t*)(sp);                                       // 0x00713130: lw $a0, 0($sp)
    v0 = s0;                                                    // 0x00713134: move $v0, $s0
label_0x713138:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00713138: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0071313c: ld $s1, 0x38($sp)
label_0x713140:
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00713140: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00713144: ld $ra, 0x48($sp)
    return;                                                     // 0x00713148: jr $ra
    sp = sp + 0x50;                                             // 0x0071314c: addiu $sp, $sp, 0x50
}
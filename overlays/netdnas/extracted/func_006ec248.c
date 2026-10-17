void func_006ec248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ec248: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ec24c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec250: sd $s1, 0x10($sp)
    s3 = a0;                                                    // 0x006ec254: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ec258: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ec25c: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ec260: sd $ra, 0x40($sp)
    s0 = 0;                                                     // 0x006ec264: move $s0, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec268: sd $s2, 0x20($sp)
    a0 = 1;                                                     // 0x006ec26c: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s3) + 0x54);                              // 0x006ec270: lw $v1, 0x54($s3)
    v0 = *(int32_t*)((v1) + 0x15c);                             // 0x006ec274: lw $v0, 0x15c($v1)
    func_006ee9e8();  // 6ee9e8                                 // 0x006ec278: jal 0x6ee9e8
    s2 = *(int64_t*)((v0) + 0x10);                              // 0x006ec27c: ld $s2, 0x10($v0)
    if (v0 == 0) goto label_0x6ec2d8;                           // 0x006ec280: beqz $v0, 0x6ec2d8
    v0 = s2 & 0x12;                                             // 0x006ec284: andi $v0, $s2, 0x12
    if (v0 == 0) goto label_0x6ec2a0;                           // 0x006ec288: beqz $v0, 0x6ec2a0
    v0 = 3;                                                     // 0x006ec28c: addiu $v0, $zero, 3
    v1 = 4;                                                     // 0x006ec290: addiu $v1, $zero, 4
    *(uint8_t*)(s1) = v0;                                       // 0x006ec294: sb $v0, 0($s1)
    s0 = 2;                                                     // 0x006ec298: addiu $s0, $zero, 2
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006ec29c: sb $v1, 1($s1)
label_0x6ec2a0:
    v1 = *(int32_t*)(s3);                                       // 0x006ec2a0: lw $v1, 0($s3)
    v0 = 0x300;                                                 // 0x006ec2a4: addiu $v0, $zero, 0x300
    if (v1 != v0) goto label_0x6ec2dc;                          // 0x006ec2a8: bne $v1, $v0, 0x6ec2dc
    v1 = s1 + s0;                                               // 0x006ec2ac: addu $v1, $s1, $s0
    v0 = s2 & 0x16;                                             // 0x006ec2b0: andi $v0, $s2, 0x16
    if (v0 == 0) goto label_0x6ec2dc;                           // 0x006ec2b4: beqz $v0, 0x6ec2dc
    a0 = s1 + s0;                                               // 0x006ec2b8: addu $a0, $s1, $s0
    v0 = 5;                                                     // 0x006ec2bc: addiu $v0, $zero, 5
    s0 = s0 + 1;                                                // 0x006ec2c0: addiu $s0, $s0, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006ec2c4: sb $v0, 0($a0)
    v1 = s1 + s0;                                               // 0x006ec2c8: addu $v1, $s1, $s0
    v0 = 6;                                                     // 0x006ec2cc: addiu $v0, $zero, 6
    *(uint8_t*)(v1) = v0;                                       // 0x006ec2d0: sb $v0, 0($v1)
    s0 = s0 + 1;                                                // 0x006ec2d4: addiu $s0, $s0, 1
label_0x6ec2d8:
    v1 = s1 + s0;                                               // 0x006ec2d8: addu $v1, $s1, $s0
label_0x6ec2dc:
    v0 = 1;                                                     // 0x006ec2dc: addiu $v0, $zero, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006ec2e0: sb $v0, 0($v1)
    s0 = s0 + 1;                                                // 0x006ec2e4: addiu $s0, $s0, 1
    func_006ee9e8();  // 6ee9e8                                 // 0x006ec2e8: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006ec2ec: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6ec304;                           // 0x006ec2f0: beqz $v0, 0x6ec304
    v1 = s1 + s0;                                               // 0x006ec2f4: addu $v1, $s1, $s0
    v0 = 2;                                                     // 0x006ec2f8: addiu $v0, $zero, 2
    *(uint8_t*)(v1) = v0;                                       // 0x006ec2fc: sb $v0, 0($v1)
    s0 = s0 + 1;                                                // 0x006ec300: addiu $s0, $s0, 1
label_0x6ec304:
    v0 = s0;                                                    // 0x006ec304: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ec308: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ec30c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec310: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec314: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec318: ld $s0, 0($sp)
    return;                                                     // 0x006ec31c: jr $ra
    sp = sp + 0x50;                                             // 0x006ec320: addiu $sp, $sp, 0x50
}
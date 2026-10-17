void func_006b4440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006b4440: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006b4444: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006b4448: sd $s1, 0x60($sp)
    s2 = -1;                                                    // 0x006b444c: addiu $s2, $zero, -1
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006b4450: sd $s0, 0x50($sp)
    s1 = a0;                                                    // 0x006b4454: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006b4458: sd $ra, 0x80($sp)
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b445c: lw $a0, 0x5c($s1)
    if (a0 == s2) goto label_0x6b4484;                          // 0x006b4460: beq $a0, $s2, 0x6b4484
    s0 = sp + 0x30;                                             // 0x006b4464: addiu $s0, $sp, 0x30
    func_00114130();  // 114130                                 // 0x006b4468: jal 0x114130
    /* nop */                                                   // 0x006b446c: nop 
    func_001140f0();  // 1140f0                                 // 0x006b4470: jal 0x1140f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b4474: lw $a0, 0x5c($s1)
    func_006b97f8();  // 6b97f8                                 // 0x006b4478: jal 0x6b97f8
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006b447c: lw $a0, 0x60($s1)
    *(uint32_t*)((s1) + 0x5c) = s2;                             // 0x006b4480: sw $s2, 0x5c($s1)
label_0x6b4484:
    func_006b97c0();  // 6b97c0                                 // 0x006b4484: jal 0x6b97c0
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006b4488: lw $a0, 0x54($s1)
    if (v0 != 0) goto label_0x6b44a0;                           // 0x006b448c: bnez $v0, 0x6b44a0
    *(uint32_t*)((s1) + 0x60) = v0;                             // 0x006b4490: sw $v0, 0x60($s1)
    v0 = -0x3ea;                                                // 0x006b4494: addiu $v0, $zero, -0x3ea
    goto label_0x6b4664;                                        // 0x006b4498: b 0x6b4664
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b449c: sw $v0, 0x20($s1)
label_0x6b44a0:
    a3 = *(int32_t*)((s1) + 0x54);                              // 0x006b44a0: lw $a3, 0x54($s1)
    a2 = v0 + 0xf;                                              // 0x006b44a4: addiu $a2, $v0, 0xf
    t0 = *(int32_t*)((s1) + 0x58);                              // 0x006b44a8: lw $t0, 0x58($s1)
    v1 = -0x10;                                                 // 0x006b44ac: addiu $v1, $zero, -0x10
    v0 = 0x6b << 16;                                            // 0x006b44b0: lui $v0, 0x6b
    a1 = 0x71 << 16;                                            // 0x006b44b4: lui $a1, 0x71
    a2 = a2 & v1;                                               // 0x006b44b8: and $a2, $a2, $v1
    v0 = 0x006b4408;  // v0 + 0x4408                            // 0x006b44bc: addiu $v0, $v0, 0x4408
    a3 = a3 + -0x10;                                            // 0x006b44c0: addiu $a3, $a3, -0x10
    a1 = 0x00709480;  // a1 + -0x6b80                           // 0x006b44c4: addiu $a1, $a1, -0x6b80
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b44c8: sw $v0, 4($sp)
    a0 = sp;                                                    // 0x006b44cc: move $a0, $sp
    *(uint32_t*)((sp) + 8) = a2;                                // 0x006b44d0: sw $a2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = a3;                              // 0x006b44d4: sw $a3, 0xc($sp)
    *(uint32_t*)((sp) + 0x14) = t0;                             // 0x006b44d8: sw $t0, 0x14($sp)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006b44dc: sw $a1, 0x20($sp)
    func_001140e0();  // 1140e0                                 // 0x006b44e0: jal 0x1140e0
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006b44e4: sw $zero, 0x10($sp)
    if (v0 != s2) goto label_0x6b4500;                          // 0x006b44e8: bne $v0, $s2, 0x6b4500
    *(uint32_t*)((s1) + 0x5c) = v0;                             // 0x006b44ec: sw $v0, 0x5c($s1)
    v0 = -0x3e9;                                                // 0x006b44f0: addiu $v0, $zero, -0x3e9
    goto label_0x6b465c;                                        // 0x006b44f4: b 0x6b465c
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b44f8: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006b44fc: nop 
label_0x6b4500:
    v0 = 0x71 << 16;                                            // 0x006b4500: lui $v0, 0x71
    *(uint32_t*)((s1) + 0x160) = 0;                             // 0x006b4504: sw $zero, 0x160($s1)
    v0 = 0x00709490;  // v0 + -0x6b70                           // 0x006b4508: addiu $v0, $v0, -0x6b70
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006b450c: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006b4510: sw $v0, 0x14($s0)
    a0 = s0;                                                    // 0x006b4514: move $a0, $s0
    func_001142e0();  // 1142e0                                 // 0x006b4518: jal 0x1142e0
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006b451c: sw $zero, 4($s0)
    if (v0 == s2) goto label_0x6b465c;                          // 0x006b4520: beq $v0, $s2, 0x6b465c
    *(uint32_t*)((s1) + 0x44) = v0;                             // 0x006b4524: sw $v0, 0x44($s1)
    v0 = 0x71 << 16;                                            // 0x006b4528: lui $v0, 0x71
    a0 = s0;                                                    // 0x006b452c: move $a0, $s0
    v0 = 0x007094a0;  // v0 + -0x6b60                           // 0x006b4530: addiu $v0, $v0, -0x6b60
    func_001142e0();  // 1142e0                                 // 0x006b4534: jal 0x1142e0
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006b4538: sw $v0, 0x14($s0)
    if (v0 == s2) goto label_0x6b464c;                          // 0x006b453c: beq $v0, $s2, 0x6b464c
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006b4540: sw $v0, 0x48($s1)
    v0 = 1;                                                     // 0x006b4544: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b4548: lw $a0, 0x5c($s1)
    *(uint32_t*)((s1) + 0x74) = v0;                             // 0x006b454c: sw $v0, 0x74($s1)
    func_00114100();  // 114100                                 // 0x006b4550: jal 0x114100
    a1 = s1;                                                    // 0x006b4554: move $a1, $s1
    if (v0 != s2) { v0 = *(int32_t*)((s1) + 0x40); goto label_0x6b4570; }  // 0x006b4558: bnel $v0, $s2, 0x6b4570
    /* (delay slot executed only when the branch above is taken) */  // 0x006b455c: lw $v0, 0x40($s1)
    v0 = -0x3e9;                                                // 0x006b4560: addiu $v0, $zero, -0x3e9
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b4564: sw $v0, 0x20($s1)
    goto label_0x6b463c;                                        // 0x006b4568: b 0x6b463c
    *(uint32_t*)((s1) + 0x74) = 0;                              // 0x006b456c: sw $zero, 0x74($s1)
label_0x6b4570:
    if (v0 == s2) goto label_0x6b45b0;                          // 0x006b4570: beq $v0, $s2, 0x6b45b0
    a0 = v0;                                                    // 0x006b4574: move $a0, $v0
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006b4578: sw $v0, 0x4c($s1)
    func_0011ede8();  // 11ede8                                 // 0x006b457c: jal 0x11ede8
    a1 = 0;                                                     // 0x006b4580: move $a1, $zero
    a1 = 0x6b << 16;                                            // 0x006b4584: lui $a1, 0x6b
    a0 = v0;                                                    // 0x006b4588: move $a0, $v0
    a1 = 0x006b3df8;  // a1 + 0x3df8                            // 0x006b458c: addiu $a1, $a1, 0x3df8
    func_0011ef98();  // 11ef98                                 // 0x006b4590: jal 0x11ef98
    a2 = s1;                                                    // 0x006b4594: move $a2, $s1
    if (v0 != s2) goto label_0x6b45b4;                          // 0x006b4598: bne $v0, $s2, 0x6b45b4
    *(uint32_t*)((s1) + 0x50) = v0;                             // 0x006b459c: sw $v0, 0x50($s1)
    v0 = -0x3e9;                                                // 0x006b45a0: addiu $v0, $zero, -0x3e9
    goto label_0x6b4624;                                        // 0x006b45a4: b 0x6b4624
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b45a8: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006b45ac: nop 
label_0x6b45b0:
    *(uint32_t*)((s1) + 0x50) = s2;                             // 0x006b45b0: sw $s2, 0x50($s1)
label_0x6b45b4:
    func_00114320();  // 114320                                 // 0x006b45b4: jal 0x114320
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x006b45b8: lw $a0, 0x44($s1)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006b45bc: lw $a0, 0x50($s1)
    v0 = -1;                                                    // 0x006b45c0: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x6b45d4;                          // 0x006b45c4: beq $a0, $v0, 0x6b45d4
    s2 = *(int32_t*)((s1) + 0x148);                             // 0x006b45c8: lw $s2, 0x148($s1)
    func_0011f1b8();  // 11f1b8                                 // 0x006b45cc: jal 0x11f1b8
    /* nop */                                                   // 0x006b45d0: nop 
label_0x6b45d4:
    v0 = *(int32_t*)((s1) + 0x160);                             // 0x006b45d4: lw $v0, 0x160($s1)
    v0 = v0 & 4;                                                // 0x006b45d8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b4600;                           // 0x006b45dc: beqz $v0, 0x6b4600
    /* nop */                                                   // 0x006b45e0: nop 
    func_006b3d90();  // 6b3d90                                 // 0x006b45e4: jal 0x6b3d90
    a0 = s1;                                                    // 0x006b45e8: move $a0, $s1
    func_00114320();  // 114320                                 // 0x006b45ec: jal 0x114320
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x006b45f0: lw $a0, 0x48($s1)
    v1 = -0x3ed;                                                // 0x006b45f4: addiu $v1, $zero, -0x3ed
    goto label_0x6b4618;                                        // 0x006b45f8: b 0x6b4618
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x006b45fc: sw $v1, 0x20($s1)
label_0x6b4600:
    func_00114320();  // 114320                                 // 0x006b4600: jal 0x114320
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x006b4604: lw $a0, 0x48($s1)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006b4608: lw $v1, 0x3c($s1)
    if (v1 == 0) goto label_0x6b461c;                           // 0x006b460c: beqz $v1, 0x6b461c
    v0 = -0x3f3;                                                // 0x006b4610: addiu $v0, $zero, -0x3f3
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b4614: sw $v0, 0x20($s1)
label_0x6b4618:
    s2 = -1;                                                    // 0x006b4618: addiu $s2, $zero, -1
label_0x6b461c:
    func_001cb140();  // 1cb140                                 // 0x006b461c: jal 0x1cb140
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b4620: lw $a0, 0x5c($s1)
label_0x6b4624:
    func_00114130();  // 114130                                 // 0x006b4624: jal 0x114130
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b4628: lw $a0, 0x5c($s1)
    func_001140f0();  // 1140f0                                 // 0x006b462c: jal 0x1140f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b4630: lw $a0, 0x5c($s1)
    v1 = -1;                                                    // 0x006b4634: addiu $v1, $zero, -1
    *(uint32_t*)((s1) + 0x5c) = v1;                             // 0x006b4638: sw $v1, 0x5c($s1)
label_0x6b463c:
    func_001142f0();  // 1142f0                                 // 0x006b463c: jal 0x1142f0
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x006b4640: lw $a0, 0x48($s1)
    v1 = -1;                                                    // 0x006b4644: addiu $v1, $zero, -1
    *(uint32_t*)((s1) + 0x48) = v1;                             // 0x006b4648: sw $v1, 0x48($s1)
label_0x6b464c:
    func_001142f0();  // 1142f0                                 // 0x006b464c: jal 0x1142f0
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x006b4650: lw $a0, 0x44($s1)
    v1 = -1;                                                    // 0x006b4654: addiu $v1, $zero, -1
    *(uint32_t*)((s1) + 0x44) = v1;                             // 0x006b4658: sw $v1, 0x44($s1)
label_0x6b465c:
    func_006b97f8();  // 6b97f8                                 // 0x006b465c: jal 0x6b97f8
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006b4660: lw $a0, 0x60($s1)
label_0x6b4664:
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006b4664: lw $v0, 0xb0($s1)
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x006b4668: sw $zero, 0x3c($s1)
    if (v0 == 0) goto label_0x6b46a4;                           // 0x006b466c: beqz $v0, 0x6b46a4
    *(uint32_t*)((s1) + 0x160) = 0;                             // 0x006b4670: sw $zero, 0x160($s1)
    v0 = *(int32_t*)((s1) + 0xa4);                              // 0x006b4674: lw $v0, 0xa4($s1)
    if (v0 == 0) goto label_0x6b46a8;                           // 0x006b4678: beqz $v0, 0x6b46a8
    v0 = s2;                                                    // 0x006b467c: move $v0, $s2
    s0 = gp;                                                    // 0x006b4680: move $s0, $gp
    v0 = *(int32_t*)((s1) + 0xac);                              // 0x006b4684: lw $v0, 0xac($s1)
    gp = v0;                                                    // 0x006b4688: move $gp, $v0
    a0 = s1;                                                    // 0x006b468c: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xa4);                              // 0x006b4690: lw $v0, 0xa4($s1)
    a2 = *(int32_t*)((a0) + 0xa8);                              // 0x006b4694: lw $a2, 0xa8($a0)
    /* call function at address in v0 */                        // 0x006b4698: jalr $v0
    a1 = s2;                                                    // 0x006b469c: move $a1, $s2
    gp = s0;                                                    // 0x006b46a0: move $gp, $s0
label_0x6b46a4:
    v0 = s2;                                                    // 0x006b46a4: move $v0, $s2
label_0x6b46a8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006b46a8: ld $ra, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006b46ac: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006b46b0: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006b46b4: ld $s0, 0x50($sp)
    return;                                                     // 0x006b46b8: jr $ra
    sp = sp + 0x90;                                             // 0x006b46bc: addiu $sp, $sp, 0x90
}
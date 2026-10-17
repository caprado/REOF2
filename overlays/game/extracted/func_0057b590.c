void func_0057b590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057b590: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0057b594: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057b598: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057b59c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0057b5a0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057b5a4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0057b5a8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b5ac: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0057b5b0: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0057b5b4: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0057b5b8: jal 0x1afb50
    s0 = a3;                                                    // 0x0057b5bc: move $s0, $a3
    if (v0 == 0) goto label_0x57b710;                           // 0x0057b5c0: beqz $v0, 0x57b710
    /* nop */                                                   // 0x0057b5c4: nop 
    a0 = *(uint8_t*)((s4) + 0xbb4);                             // 0x0057b5c8: lbu $a0, 0xbb4($s4)
    v1 = 1;                                                     // 0x0057b5cc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57b710;                          // 0x0057b5d0: beq $a0, $v1, 0x57b710
    at = 0x76 << 16;                                            // 0x0057b5d4: lui $at, 0x76
    v1 = 0x75 << 16;                                            // 0x0057b5d8: lui $v1, 0x75
    g_00760600 = s0;  // Global at 0x00760600                   // 0x0057b5dc: sb $s0, 0x600($at)
    v0 = 0x76 << 16;                                            // 0x0057b5e0: lui $v0, 0x76
    s0 = (int64_t)s0 << 0x38;                                   // 0x0057b5e4: dsll32 $s0, $s0, 0x18
    a1 = (int64_t)s3 << 0x38;                                   // 0x0057b5e8: dsll32 $a1, $s3, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057b5ec: dsra32 $s0, $s0, 0x18
    v1 = 0x0074e5a0;  // v1 + -0x1a60                           // 0x0057b5f0: addiu $v1, $v1, -0x1a60
    v1 = v1 + s0;                                               // 0x0057b5f4: addu $v1, $v1, $s0
    at = 0x76 << 16;                                            // 0x0057b5f8: lui $at, 0x76
    v1 = *(uint8_t*)(v1);                                       // 0x0057b5fc: lbu $v1, 0($v1)
    v0 = 0x00760630;  // v0 + 0x630                             // 0x0057b600: addiu $v0, $v0, 0x630
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057b604: dsra32 $a1, $a1, 0x18
    g_00760601 = v1;  // Global at 0x00760601                   // 0x0057b608: sb $v1, 0x601($at)
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x0057b60c: lbu $v1, 0xbb0($s4)
    at = 0x76 << 16;                                            // 0x0057b610: lui $at, 0x76
    g_00760603 = v1;  // Global at 0x00760603                   // 0x0057b614: sb $v1, 0x603($at)
    a2 = *(uint8_t*)((s4) + 0xbb0);                             // 0x0057b618: lbu $a2, 0xbb0($s4)
    v1 = a2 << 1;                                               // 0x0057b61c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0057b620: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0057b624: sll $v1, $v1, 5
    s1 = v0 + v1;                                               // 0x0057b628: addu $s1, $v0, $v1
    a2 = *(int8_t*)((s1) + 0x22);                               // 0x0057b62c: lb $a2, 0x22($s1)
    func_005ce480();  // 5ce480                                 // 0x0057b630: jal 0x5ce480
    a0 = sp + 0x60;                                             // 0x0057b634: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x0057b638: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057b63c: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x57b66c;                           // 0x0057b640: bgez $v0, 0x57b66c
    /* nop */                                                   // 0x0057b644: nop 
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x0057b648: lwc1 $f0, 0x10($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b64c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x0057b650: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x0057b654: lwc1 $f0, 0x14($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b658: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x0057b65c: swc1 $f0, 0x64($sp)
    FPU_F0 = *(float*)((s1) + 0x18);  // Load float             // 0x0057b660: lwc1 $f0, 0x18($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b664: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x0057b668: swc1 $f0, 0x68($sp)
label_0x57b66c:
    v0 = 0x23;                                                  // 0x0057b66c: addiu $v0, $zero, 0x23
    if (s0 == v0) goto label_0x57b680;                          // 0x0057b670: beq $s0, $v0, 0x57b680
    at = 0x76 << 16;                                            // 0x0057b674: lui $at, 0x76
    goto label_0x57b6c0;                                        // 0x0057b678: b 0x57b6c0
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x0057b67c: lwc1 $f0, 0x60($sp)
label_0x57b680:
    a1 = 0x76 << 16;                                            // 0x0057b680: lui $a1, 0x76
    g_00760604 = s3;  // Global at 0x00760604                   // 0x0057b684: sb $s3, 0x604($at)
    a0 = sp + 0x60;                                             // 0x0057b688: addiu $a0, $sp, 0x60
    at = 0x76 << 16;                                            // 0x0057b68c: lui $at, 0x76
    a1 = 0x00760608;  // a1 + 0x608                             // 0x0057b690: addiu $a1, $a1, 0x608
    g_00760605 = s2;  // Global at 0x00760605                   // 0x0057b694: sb $s2, 0x605($at)
    a2 = 0;                                                     // 0x0057b698: move $a2, $zero
    at = 0x76 << 16;                                            // 0x0057b69c: lui $at, 0x76
    a3 = sp + 0x6f;                                             // 0x0057b6a0: addiu $a3, $sp, 0x6f
    g_00760606 = 0;  // Global at 0x00760606                    // 0x0057b6a4: sh $zero, 0x606($at)
    v0 = *(uint8_t*)((s1) + 0x40);                              // 0x0057b6a8: lbu $v0, 0x40($s1)
    at = 0x76 << 16;                                            // 0x0057b6ac: lui $at, 0x76
    g_0076060f = v0;  // Global at 0x0076060f                   // 0x0057b6b0: sb $v0, 0x60f($at)
    func_006f01d0();  // 6f01d0                                 // 0x0057b6b4: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x6f) = 0;                               // 0x0057b6b8: sb $zero, 0x6f($sp)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x0057b6bc: lwc1 $f0, 0x60($sp)
label_0x57b6c0:
    a0 = s4;                                                    // 0x0057b6c0: move $a0, $s4
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b6c4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b6c8: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057b6cc: nop 
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x0057b6d0: sw $v0, 0x10($s1)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x0057b6d4: lwc1 $f0, 0x64($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b6d8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b6dc: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057b6e0: nop 
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x0057b6e4: sw $v0, 0x14($s1)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x0057b6e8: lwc1 $f0, 0x68($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b6ec: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b6f0: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057b6f4: nop 
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x0057b6f8: sw $v0, 0x18($s1)
    *(uint8_t*)((s1) + 0x22) = s3;                              // 0x0057b6fc: sb $s3, 0x22($s1)
    *(uint8_t*)((s1) + 0x24) = s2;                              // 0x0057b700: sb $s2, 0x24($s1)
    *(uint16_t*)((s1) + 0x3e) = 0;                              // 0x0057b704: sh $zero, 0x3e($s1)
    func_006e7c90();  // 6e7c90                                 // 0x0057b708: jal 0x6e7c90
    *(uint8_t*)((s1) + 0x39) = 0;                               // 0x0057b70c: sb $zero, 0x39($s1)
label_0x57b710:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057b710: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0057b714: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057b718: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057b71c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b720: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057b724: lq $s0, 0($sp)
    return;                                                     // 0x0057b728: jr $ra
    sp = sp + 0x70;                                             // 0x0057b72c: addiu $sp, $sp, 0x70
}
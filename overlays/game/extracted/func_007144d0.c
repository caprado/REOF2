void func_007144d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007144d0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007144d4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007144d8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007144dc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007144e0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007144e4: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x007144e8: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007144ec: sq $s2, 0x20($sp)
    s3 = sp + 0x84;                                             // 0x007144f0: addiu $s3, $sp, 0x84
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007144f4: sq $s1, 0x10($sp)
    s2 = sp + 0x88;                                             // 0x007144f8: addiu $s2, $sp, 0x88
    *(vec128_t*)(sp) = s0;                                      // 0x007144fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00714500: move $s1, $a0
    v1 = s4 << 4;                                               // 0x00714504: sll $v1, $s4, 4
label_0x714508:
    a0 = 0x48 << 16;                                            // 0x00714508: lui $a0, 0x48
    a1 = v1 + s4;                                               // 0x0071450c: addu $a1, $v1, $s4
    at = 0x31 << 16;                                            // 0x00714510: lui $at, 0x31
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00714514: addiu $a0, $a0, -0x42d0
    a1 = a1 << 8;                                               // 0x00714518: sll $a1, $a1, 8
    s0 = a0 + a1;                                               // 0x0071451c: addu $s0, $a0, $a1
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00714520: lhu $v1, 0x37bc($at)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00714524: lhu $a0, 0x1e2($s0)
    if (a0 != v1) goto label_0x714618;                          // 0x00714528: bne $a0, $v1, 0x714618
    /* nop */                                                   // 0x0071452c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00714530: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x1c0;                                            // 0x00714534: andi $v1, $v1, 0x1c0
    if (v1 != 0) goto label_0x714618;                           // 0x00714538: bnez $v1, 0x714618
    v1 = s4 << 1;                                               // 0x0071453c: sll $v1, $s4, 1
    a0 = s1 + v1;                                               // 0x00714540: addu $a0, $s1, $v1
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00714544: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00714548: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x0071454c: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00714550: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00714554: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x714618;                           // 0x00714558: bgez $v1, 0x714618
    s6 = a0 + 0xc;                                              // 0x0071455c: addiu $s6, $a0, 0xc
    a1 = *(int32_t*)((s0) + 0x34);                              // 0x00714560: lw $a1, 0x34($s0)
    v1 = 0xc120 << 16;                                          // 0x00714564: lui $v1, 0xc120
    v0 = 0x41a0 << 16;                                          // 0x00714568: lui $v0, 0x41a0
    a0 = sp + 0x80;                                             // 0x0071456c: addiu $a0, $sp, 0x80
    s5 = *(int32_t*)((a1) + 0x874);                             // 0x00714570: lw $s5, 0x874($a1)
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x00714574: sw $zero, 0x80($sp)
    a1 = s5;                                                    // 0x00714578: move $a1, $s5
    *(uint32_t*)(s3) = v1;                                      // 0x0071457c: sw $v1, 0($s3)
    func_001917f0();  // 1917f0                                 // 0x00714580: jal 0x1917f0
    *(uint32_t*)(s2) = v0;                                      // 0x00714584: sw $v0, 0($s2)
    FPU_F1 = *(float*)((s5) + 0x30);  // Load float             // 0x00714588: lwc1 $f1, 0x30($s5)
    v0 = 1 << 16;                                               // 0x0071458c: lui $v0, 1
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x00714590: lwc1 $f0, 0x80($sp)
    a0 = 0;                                                     // 0x00714594: move $a0, $zero
    a1 = sp + 0x80;                                             // 0x00714598: addiu $a1, $sp, 0x80
    a2 = 0;                                                     // 0x0071459c: move $a2, $zero
    a3 = 0x1f;                                                  // 0x007145a0: addiu $a3, $zero, 0x1f
    t0 = 0;                                                     // 0x007145a4: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x007145a8: ori $t1, $v0, 0xa193
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007145ac: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x007145b0: swc1 $f0, 0x80($sp)
    FPU_F1 = *(float*)((s5) + 0x34);  // Load float             // 0x007145b4: lwc1 $f1, 0x34($s5)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x007145b8: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007145bc: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x007145c0: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s5) + 0x38);  // Load float             // 0x007145c4: lwc1 $f1, 0x38($s5)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x007145c8: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007145cc: add.s $f0, $f0, $f1
    func_00627170();  // 627170                                 // 0x007145d0: jal 0x627170
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x007145d4: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x714618;                           // 0x007145d8: beqz $v0, 0x714618
    s5 = v0;                                                    // 0x007145dc: move $s5, $v0
    *(uint32_t*)((s5) + 0x24) = s0;                             // 0x007145e0: sw $s0, 0x24($s5)
    v0 = 0x16;                                                  // 0x007145e4: addiu $v0, $zero, 0x16
    *(uint8_t*)((s5) + 3) = v0;                                 // 0x007145e8: sb $v0, 3($s5)
    func_001ae5c0();  // 1ae5c0                                 // 0x007145ec: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007145f0: addiu $a0, $zero, 1
    a0 = *(int16_t*)((s5) + 0x240);                             // 0x007145f4: lh $a0, 0x240($s5)
    v1 = v0 & 0xffff;                                           // 0x007145f8: andi $v1, $v0, 0xffff
    a1 = v1 & 0xf;                                              // 0x007145fc: andi $a1, $v1, 0xf
    if (a0 >= 0) goto label_0x714610;                           // 0x00714600: bgez $a0, 0x714610
    v1 = a0 >> 1;                                               // 0x00714604: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00714608: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x0071460c: sra $v1, $v1, 1
label_0x714610:
    v1 = v1 + a1;                                               // 0x00714610: addu $v1, $v1, $a1
    *(uint16_t*)(s6) = v1;                                      // 0x00714614: sh $v1, 0($s6)
label_0x714618:
    s4 = s4 + 1;                                                // 0x00714618: addiu $s4, $s4, 1
    v1 = (s4 < 4) ? 1 : 0;                                      // 0x0071461c: slti $v1, $s4, 4
    if (v1 != 0) goto label_0x714508;                           // 0x00714620: bnez $v1, 0x714508
    v1 = s4 << 4;                                               // 0x00714624: sll $v1, $s4, 4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00714628: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0071462c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00714630: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00714634: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00714638: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0071463c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00714640: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00714644: lq $s0, 0($sp)
    return;                                                     // 0x00714648: jr $ra
    sp = sp + 0x90;                                             // 0x0071464c: addiu $sp, $sp, 0x90
}
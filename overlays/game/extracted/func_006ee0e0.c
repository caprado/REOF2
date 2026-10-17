void func_006ee0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ee0e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ee0e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ee0e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ee0ec: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006ee0f0: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006ee0f4: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006ee0f8: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006ee0fc: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006ee100: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006ee104: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006ee108: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006ee10c: lh $v0, 8($a1)
    func_006efe00();  // 6efe00                                 // 0x006ee110: jal 0x6efe00
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006ee114: sw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6ee128;                           // 0x006ee118: bnez $v0, 0x6ee128
    s0 = v0;                                                    // 0x006ee11c: move $s0, $v0
    goto label_0x6ee200;                                        // 0x006ee120: b 0x6ee200
    v0 = 0;                                                     // 0x006ee124: move $v0, $zero
label_0x6ee128:
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x006ee128: lh $v0, 0xa($s1)
    a1 = 0;                                                     // 0x006ee12c: move $a1, $zero
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ee130: sh $v0, 0xe($s0)
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x006ee134: lbu $v0, 0xc($s1)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006ee138: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s1) + 0xd);                               // 0x006ee13c: lbu $v0, 0xd($s1)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006ee140: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ee144: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ee148: sb $zero, 0xb($s0)
label_0x6ee14c:
    v1 = a1 & 0xffff;                                           // 0x006ee14c: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ee150: addiu $v0, $a1, 1
    a0 = s0 + v1;                                               // 0x006ee154: addu $a0, $s0, $v1
    a1 = v0 & 0xffff;                                           // 0x006ee158: andi $a1, $v0, 0xffff
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006ee15c: lbu $v1, 8($a0)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006ee160: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6ee14c;                           // 0x006ee164: bnez $v0, 0x6ee14c
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006ee168: sb $v1, 0xcda($a0)
    *(uint16_t*)((s0) + 0xcde) = 0;                             // 0x006ee16c: sh $zero, 0xcde($s0)
    a0 = s0;                                                    // 0x006ee170: move $a0, $s0
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x006ee174: lh $v0, 0xa($s1)
    *(uint16_t*)((s0) + 0xce0) = v0;                            // 0x006ee178: sh $v0, 0xce0($s0)
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006ee17c: lh $v0, 8($s1)
    *(uint16_t*)((s0) + 0xcd6) = v0;                            // 0x006ee180: sh $v0, 0xcd6($s0)
    v0 = *(int16_t*)(s1);                                       // 0x006ee184: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ee188: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ee18c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee190: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcbc) = FPU_F0;  // Store float           // 0x006ee194: swc1 $f0, 0xcbc($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006ee198: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ee19c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ee1a0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee1a4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcc0) = FPU_F0;  // Store float           // 0x006ee1a8: swc1 $f0, 0xcc0($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006ee1ac: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ee1b0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ee1b4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee1b8: cvt.s.w $f0, $f0
    func_006f0480();  // 6f0480                                 // 0x006ee1bc: jal 0x6f0480
    *(float*)((s0) + 0xcc4) = FPU_F0;  // Store float           // 0x006ee1c0: swc1 $f0, 0xcc4($s0)
    if (v0 == 0) goto label_0x6ee1dc;                           // 0x006ee1c4: beqz $v0, 0x6ee1dc
    a0 = s0;                                                    // 0x006ee1c8: move $a0, $s0
    func_006f04a0();  // 6f04a0                                 // 0x006ee1cc: jal 0x6f04a0
    /* nop */                                                   // 0x006ee1d0: nop 
    goto label_0x6ee200;                                        // 0x006ee1d4: b 0x6ee200
    v0 = s0;                                                    // 0x006ee1d8: move $v0, $s0
label_0x6ee1dc:
    v0 = *(int16_t*)((s0) + 0xcd6);                             // 0x006ee1dc: lh $v0, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ee1e0: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006ee1e4: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006ee1e8: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006ee1ec: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006ee1f0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006ee1f4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006ee1f8: swc1 $f0, 0x40($s0)
    v0 = s0;                                                    // 0x006ee1fc: move $v0, $s0
label_0x6ee200:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee200: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ee204: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ee208: lq $s0, 0($sp)
    return;                                                     // 0x006ee20c: jr $ra
    sp = sp + 0x30;                                             // 0x006ee210: addiu $sp, $sp, 0x30
}
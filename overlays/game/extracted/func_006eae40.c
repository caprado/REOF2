void func_006eae40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eae40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eae44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eae48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eae4c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006eae50: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006eae54: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006eae58: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006eae5c: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006eae60: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006eae64: lh $v0, 4($a1)
    func_006efe00();  // 6efe00                                 // 0x006eae68: jal 0x6efe00
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006eae6c: sw $v0, 0x18($a0)
    if (v0 != 0) goto label_0x6eae80;                           // 0x006eae70: bnez $v0, 0x6eae80
    s0 = v0;                                                    // 0x006eae74: move $s0, $v0
    goto label_0x6eafa0;                                        // 0x006eae78: b 0x6eafa0
    v0 = 0;                                                     // 0x006eae7c: move $v0, $zero
label_0x6eae80:
    v1 = 5;                                                     // 0x006eae80: addiu $v1, $zero, 5
    v0 = 0x48 << 16;                                            // 0x006eae84: lui $v0, 0x48
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006eae88: sb $v1, 8($s0)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006eae8c: addiu $v0, $v0, -0x42d0
    v1 = *(uint8_t*)((s1) + 0x12);                              // 0x006eae90: lbu $v1, 0x12($s1)
    a1 = 0;                                                     // 0x006eae94: move $a1, $zero
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006eae98: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006eae9c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006eaea0: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s1) + 0x13);                              // 0x006eaea4: lbu $v1, 0x13($s1)
    *(uint8_t*)((s0) + 0xc43) = v1;                             // 0x006eaea8: sb $v1, 0xc43($s0)
    *(uint8_t*)((s0) + 0xc42) = 0;                              // 0x006eaeac: sb $zero, 0xc42($s0)
    a0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006eaeb0: lbu $a0, 0xc43($s0)
    v1 = a0 << 4;                                               // 0x006eaeb4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006eaeb8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006eaebc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006eaec0: addu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006eaec4: sw $v0, 0x24($s0)
label_0x6eaec8:
    v1 = a1 & 0xffff;                                           // 0x006eaec8: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006eaecc: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006eaed0: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006eaed4: andi $a1, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006eaed8: addu $v0, $s1, $v1
    a0 = *(int16_t*)((v0) + 0xa);                               // 0x006eaedc: lh $a0, 0xa($v0)
    v1 = s0 + v1;                                               // 0x006eaee0: addu $v1, $s0, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006eaee4: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6eaec8;                           // 0x006eaee8: bnez $v0, 0x6eaec8
    *(uint16_t*)((v1) + 0xc00) = a0;                            // 0x006eaeec: sh $a0, 0xc00($v1)
    a0 = 0;                                                     // 0x006eaef0: move $a0, $zero
label_0x6eaef4:
    v1 = a0 & 0xffff;                                           // 0x006eaef4: andi $v1, $a0, 0xffff
    v0 = a0 + 1;                                                // 0x006eaef8: addiu $v0, $a0, 1
    a1 = s0 + v1;                                               // 0x006eaefc: addu $a1, $s0, $v1
    a0 = v0 & 0xffff;                                           // 0x006eaf00: andi $a0, $v0, 0xffff
    v1 = *(uint8_t*)((a1) + 8);                                 // 0x006eaf04: lbu $v1, 8($a1)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006eaf08: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6eaef4;                           // 0x006eaf0c: bnez $v0, 0x6eaef4
    *(uint8_t*)((a1) + 0xcda) = v1;                             // 0x006eaf10: sb $v1, 0xcda($a1)
    *(uint16_t*)((s0) + 0xcde) = 0;                             // 0x006eaf14: sh $zero, 0xcde($s0)
    a0 = s0;                                                    // 0x006eaf18: move $a0, $s0
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006eaf1c: lh $v0, 8($s1)
    *(uint16_t*)((s0) + 0xcd6) = v0;                            // 0x006eaf20: sh $v0, 0xcd6($s0)
    v0 = *(int16_t*)(s1);                                       // 0x006eaf24: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eaf28: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eaf2c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eaf30: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcbc) = FPU_F0;  // Store float           // 0x006eaf34: swc1 $f0, 0xcbc($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006eaf38: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eaf3c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eaf40: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eaf44: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcc0) = FPU_F0;  // Store float           // 0x006eaf48: swc1 $f0, 0xcc0($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006eaf4c: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eaf50: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eaf54: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eaf58: cvt.s.w $f0, $f0
    func_006f0480();  // 6f0480                                 // 0x006eaf5c: jal 0x6f0480
    *(float*)((s0) + 0xcc4) = FPU_F0;  // Store float           // 0x006eaf60: swc1 $f0, 0xcc4($s0)
    if (v0 == 0) goto label_0x6eaf7c;                           // 0x006eaf64: beqz $v0, 0x6eaf7c
    a0 = s0;                                                    // 0x006eaf68: move $a0, $s0
    func_006f04a0();  // 6f04a0                                 // 0x006eaf6c: jal 0x6f04a0
    /* nop */                                                   // 0x006eaf70: nop 
    goto label_0x6eafa0;                                        // 0x006eaf74: b 0x6eafa0
    v0 = s0;                                                    // 0x006eaf78: move $v0, $s0
label_0x6eaf7c:
    v0 = *(int16_t*)((s0) + 0xcd6);                             // 0x006eaf7c: lh $v0, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006eaf80: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006eaf84: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006eaf88: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006eaf8c: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006eaf90: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006eaf94: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006eaf98: swc1 $f0, 0x40($s0)
    v0 = s0;                                                    // 0x006eaf9c: move $v0, $s0
label_0x6eafa0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eafa0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006eafa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eafa8: lq $s0, 0($sp)
    return;                                                     // 0x006eafac: jr $ra
    sp = sp + 0x30;                                             // 0x006eafb0: addiu $sp, $sp, 0x30
}
void func_005bc090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bc090: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005bc094: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc098: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc09c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005bc0a0: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x005bc0a4: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005bc0a8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005bc0ac: sb $a1, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bc0b0: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5bc12c;                          // 0x005bc0b4: beq $v1, $a1, 0x5bc12c
    s0 = a0;                                                    // 0x005bc0b8: move $s0, $a0
    if (v1 == 0) goto label_0x5bc0cc;                           // 0x005bc0bc: beqz $v1, 0x5bc0cc
    /* nop */                                                   // 0x005bc0c0: nop 
    goto label_0x5bc1e4;                                        // 0x005bc0c4: b 0x5bc1e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc0c8: ld $ra, 0x10($sp)
label_0x5bc0cc:
    v1 = v1 + 1;                                                // 0x005bc0cc: addiu $v1, $v1, 1
    v0 = 0xff;                                                  // 0x005bc0d0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005bc0d4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005bc0d8: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005bc0dc: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005bc0e0: sb $v0, 0xce5($s0)
    func_0057d400();  // 57d400                                 // 0x005bc0e4: jal 0x57d400
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005bc0e8: sb $v0, 0xce4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005bc0ec: swc1 $f0, 0xbc($s0)
    a0 = 0x76 << 16;                                            // 0x005bc0f0: lui $a0, 0x76
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005bc0f4: swc1 $f0, 0xb8($s0)
    a0 = 0x00760674;  // a0 + 0x674                             // 0x005bc0f8: addiu $a0, $a0, 0x674
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005bc0fc: swc1 $f0, 0xb4($s0)
    v1 = 2;                                                     // 0x005bc100: addiu $v1, $zero, 2
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bc104: lbu $a2, 0xbb0($s0)
    a1 = a2 << 1;                                               // 0x005bc108: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005bc10c: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005bc110: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x005bc114: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005bc118: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x5bc1e0;                          // 0x005bc11c: bne $a0, $v1, 0x5bc1e0
    v1 = 0xff;                                                  // 0x005bc120: addiu $v1, $zero, 0xff
    goto label_0x5bc1e0;                                        // 0x005bc124: b 0x5bc1e0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005bc128: sb $v1, 0xa($s0)
label_0x5bc12c:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005bc12c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005bc130: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005bc134: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005bc138: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005bc13c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5bc1e0;                           // 0x005bc140: bgez $v1, 0x5bc1e0
    at = 0x31 << 16;                                            // 0x005bc144: lui $at, 0x31
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005bc148: lhu $a0, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005bc14c: lui $at, 0x31
    a1 = g_003137be;  // Global at 0x003137be                   // 0x005bc150: lhu $a1, 0x37be($at)
    func_00610f90();  // 610f90                                 // 0x005bc154: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x005bc158: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x5bc1dc;                           // 0x005bc15c: beqz $v0, 0x5bc1dc
    v1 = 0xff;                                                  // 0x005bc160: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005bc164: lwc1 $f0, 4($v0)
    v1 = 0x76 << 16;                                            // 0x005bc168: lui $v1, 0x76
    a3 = 2;                                                     // 0x005bc16c: addiu $a3, $zero, 2
    v1 = 0x0076065a;  // v1 + 0x65a                             // 0x005bc170: addiu $v1, $v1, 0x65a
    a0 = s0;                                                    // 0x005bc174: move $a0, $s0
    a1 = 0x32;                                                  // 0x005bc178: addiu $a1, $zero, 0x32
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bc17c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005bc180: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005bc184: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bc188: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005bc18c: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005bc190: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bc194: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005bc198: swc1 $f0, 0x40($s0)
    v0 = *(uint16_t*)((v0) + 2);                                // 0x005bc19c: lhu $v0, 2($v0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005bc1a0: sh $v0, 0x92($s0)
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005bc1a4: sb $a3, 0xc48($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bc1a8: lbu $a2, 0xbb0($s0)
    v0 = a2 << 1;                                               // 0x005bc1ac: sll $v0, $a2, 1
    v0 = v0 + a2;                                               // 0x005bc1b0: addu $v0, $v0, $a2
    v0 = v0 << 5;                                               // 0x005bc1b4: sll $v0, $v0, 5
    v0 = v1 + v0;                                               // 0x005bc1b8: addu $v0, $v1, $v0
    func_0057b350();  // 57b350                                 // 0x005bc1bc: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005bc1c0: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005bc1c4: move $a0, $s0
    a1 = 5;                                                     // 0x005bc1c8: addiu $a1, $zero, 5
    func_005bc6d0();  // 5bc6d0                                 // 0x005bc1cc: jal 0x5bc6d0
    a2 = 1;                                                     // 0x005bc1d0: addiu $a2, $zero, 1
    goto label_0x5bc1e0;                                        // 0x005bc1d4: b 0x5bc1e0
    /* nop */                                                   // 0x005bc1d8: nop 
label_0x5bc1dc:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005bc1dc: sb $v1, 0xa($s0)
label_0x5bc1e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc1e0: ld $ra, 0x10($sp)
label_0x5bc1e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005bc1e4: lq $s0, 0($sp)
    return;                                                     // 0x005bc1e8: jr $ra
    sp = sp + 0x20;                                             // 0x005bc1ec: addiu $sp, $sp, 0x20
}
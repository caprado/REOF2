void func_006fa100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fa100: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fa104: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006fa108: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x6fa134;                           // 0x006fa10c: bnez $v1, 0x6fa134
    a2 = 1;                                                     // 0x006fa110: addiu $a2, $zero, 1
    a1 = 0x14;                                                  // 0x006fa114: addiu $a1, $zero, 0x14
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x006fa118: sb $a2, 8($a0)
    v1 = 0xa;                                                   // 0x006fa11c: addiu $v1, $zero, 0xa
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x006fa120: sb $a2, 1($a0)
    FPU_F0 = *(float*)((gp) + -0x7f34);  // Load float          // 0x006fa124: lwc1 $f0, -0x7f34($gp)
    *(float*)((a0) + 0xd0) = FPU_F0;  // Store float            // 0x006fa128: swc1 $f0, 0xd0($a0)
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x006fa12c: sh $a1, 0xc($a0)
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x006fa130: sh $v1, 0xe($a0)
label_0x6fa134:
    FPU_F1 = *(float*)((a0) + 0xc0);  // Load float             // 0x006fa134: lwc1 $f1, 0xc0($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006fa138: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006fa13c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x006fa140: swc1 $f0, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0xc4);  // Load float             // 0x006fa144: lwc1 $f1, 0xc4($a0)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006fa148: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006fa14c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x006fa150: swc1 $f0, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0xc8);  // Load float             // 0x006fa154: lwc1 $f1, 0xc8($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006fa158: lwc1 $f0, 0x40($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006fa15c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x006fa160: swc1 $f0, 0x40($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006fa164: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006fa168: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006fa16c: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006fa170: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006fa174: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006fa178: swc1 $f0, 0x4c($a0)
    FPU_F1 = *(float*)((a0) + 0xd0);  // Load float             // 0x006fa17c: lwc1 $f1, 0xd0($a0)
    FPU_F0 = *(float*)((a0) + 0xc4);  // Load float             // 0x006fa180: lwc1 $f0, 0xc4($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006fa184: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc4) = FPU_F0;  // Store float            // 0x006fa188: swc1 $f0, 0xc4($a0)
    a1 = *(int16_t*)((a0) + 0x90);                              // 0x006fa18c: lh $a1, 0x90($a0)
    v1 = *(int16_t*)((a0) + 0x98);                              // 0x006fa190: lh $v1, 0x98($a0)
    v1 = a1 + v1;                                               // 0x006fa194: addu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x90) = v1;                             // 0x006fa198: sh $v1, 0x90($a0)
    a1 = *(int16_t*)((a0) + 0x92);                              // 0x006fa19c: lh $a1, 0x92($a0)
    v1 = *(int16_t*)((a0) + 0x9a);                              // 0x006fa1a0: lh $v1, 0x9a($a0)
    v1 = a1 + v1;                                               // 0x006fa1a4: addu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x92) = v1;                             // 0x006fa1a8: sh $v1, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x006fa1ac: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x9c);                              // 0x006fa1b0: lh $v1, 0x9c($a0)
    v1 = a1 + v1;                                               // 0x006fa1b4: addu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x94) = v1;                             // 0x006fa1b8: sh $v1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x006fa1bc: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x006fa1c0: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x006fa1c4: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fa1c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fa1cc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6fa218;                           // 0x006fa1d0: bgez $v1, 0x6fa218
    /* nop */                                                   // 0x006fa1d4: nop 
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x006fa1d8: lh $v1, 0xe($a0)
    FPU_F0 = *(float*)((gp) + -0x7fac);  // Load float          // 0x006fa1dc: lwc1 $f0, -0x7fac($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006fa1e0: mtc1 $v1, $f1
    /* nop */                                                   // 0x006fa1e4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006fa1e8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006fa1ec: mul.s $f0, $f0, $f1
    *(float*)((a0) + 0x214) = FPU_F0;  // Store float           // 0x006fa1f0: swc1 $f0, 0x214($a0)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x006fa1f4: lh $v1, 0xe($a0)
    v1 = v1 + -1;                                               // 0x006fa1f8: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x006fa1fc: sh $v1, 0xe($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fa200: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fa204: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6fa218;                           // 0x006fa208: bgez $v1, 0x6fa218
    /* nop */                                                   // 0x006fa20c: nop 
    func_00626970();  // 626970                                 // 0x006fa210: jal 0x626970
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006fa214: sb $zero, 1($a0)
label_0x6fa218:
    ra = *(int64_t*)(sp);                                       // 0x006fa218: ld $ra, 0($sp)
    return;                                                     // 0x006fa21c: jr $ra
    sp = sp + 0x10;                                             // 0x006fa220: addiu $sp, $sp, 0x10
}
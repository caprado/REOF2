void func_00547910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00547910: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00547914: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00547918: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x0054791c: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00547920: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00547924: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00547928: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054792c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x547ac0;                            // 0x00547930: bgtz $v1, 0x547ac0
    s0 = a0;                                                    // 0x00547934: move $s0, $a0
    a0 = 1;                                                     // 0x00547938: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x0054793c: sb $a0, 1($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00547940: jal 0x1ae5c0
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00547944: sb $a0, 8($s0)
    v0 = v0 & 0xffff;                                           // 0x00547948: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x0054794c: addiu $a0, $zero, 1
    v1 = v0 & 0xf;                                              // 0x00547950: andi $v1, $v0, 0xf
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00547954: mtc1 $v1, $f2
    v0 = 0x40e0 << 16;                                          // 0x00547958: lui $v0, 0x40e0
    FPU_F1 = *(float*)((s0) + 0x44);  // Load float             // 0x0054795c: lwc1 $f1, 0x44($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00547960: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00547964: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00547968: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054796c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00547970: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x00547974: jal 0x1ae5c0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00547978: swc1 $f0, 0x38($s0)
    v0 = v0 & 0xffff;                                           // 0x0054797c: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00547980: addiu $a0, $zero, 1
    v1 = v0 & 0xf;                                              // 0x00547984: andi $v1, $v0, 0xf
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00547988: mtc1 $v1, $f2
    v0 = 0x40e0 << 16;                                          // 0x0054798c: lui $v0, 0x40e0
    FPU_F1 = *(float*)((s0) + 0x48);  // Load float             // 0x00547990: lwc1 $f1, 0x48($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00547994: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00547998: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054799c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005479a0: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005479a4: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005479a8: jal 0x1ae5c0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005479ac: swc1 $f0, 0x3c($s0)
    v0 = v0 & 0xffff;                                           // 0x005479b0: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005479b4: addiu $a0, $zero, 1
    v1 = v0 & 0xf;                                              // 0x005479b8: andi $v1, $v0, 0xf
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005479bc: mtc1 $v1, $f2
    v0 = 0x40e0 << 16;                                          // 0x005479c0: lui $v0, 0x40e0
    FPU_F1 = *(float*)((s0) + 0x4c);  // Load float             // 0x005479c4: lwc1 $f1, 0x4c($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005479c8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005479cc: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005479d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005479d4: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005479d8: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005479dc: swc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005479e0: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005479e4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005479e8: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005479ec: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005479f0: swc1 $f1, 0x48($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005479f4: jal 0x1ae5c0
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005479f8: swc1 $f0, 0x4c($s0)
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005479fc: sh $v0, 0x9a($s0)
    a0 = 1;                                                     // 0x00547a00: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00547a04: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x00547a08: sh $v0, 0x90($s0)
    *(uint16_t*)((s0) + 0x9c) = v0;                             // 0x00547a0c: sh $v0, 0x9c($s0)
    a0 = 1;                                                     // 0x00547a10: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00547a14: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00547a18: sh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x00547a1c: sh $v0, 0x98($s0)
    a0 = s0;                                                    // 0x00547a20: move $a0, $s0
    func_00627b00();  // 627b00                                 // 0x00547a24: jal 0x627b00
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x00547a28: sh $v0, 0x94($s0)
    a0 = 1;                                                     // 0x00547a2c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00547a30: jal 0x1ae5c0
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x00547a34: sw $zero, 0xc0($s0)
    v1 = v0 & 0xffff;                                           // 0x00547a38: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x00547a3c: addiu $a0, $zero, 1
    v1 = v1 & 0xf;                                              // 0x00547a40: andi $v1, $v1, 0xf
    v0 = 0x40a0 << 16;                                          // 0x00547a44: lui $v0, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00547a48: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00547a4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00547a50: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00547a54: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547a58: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x00547a5c: jal 0x1ae5c0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00547a60: swc1 $f0, 0xc4($s0)
    v1 = v0 & 0xffff;                                           // 0x00547a64: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x00547a68: addiu $a0, $zero, 1
    v1 = v1 & 0x7f;                                             // 0x00547a6c: andi $v1, $v1, 0x7f
    v0 = 0x4120 << 16;                                          // 0x00547a70: lui $v0, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00547a74: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00547a78: mtc1 $v0, $f0
    /* nop */                                                   // 0x00547a7c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00547a80: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00547a84: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00547a88: nop 
    /* nop */                                                   // 0x00547a8c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00547a90: jal 0x1ae5c0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00547a94: swc1 $f0, 0xc8($s0)
    a0 = v0 & 0xffff;                                           // 0x00547a98: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x00547a9c: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x234) = a0;                            // 0x00547aa0: sw $a0, 0x234($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x00547aa4: sw $zero, 0xcc($s0)
    FPU_F0 = *(float*)((gp) + -0x7f34);  // Load float          // 0x00547aa8: lwc1 $f0, -0x7f34($gp)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00547aac: swc1 $f0, 0xd0($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x00547ab0: sw $zero, 0xd4($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00547ab4: sh $v1, 0xc($s0)
    FPU_F0 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00547ab8: lwc1 $f0, -0x7ee0($gp)
    *(float*)((s0) + 0xf0) = FPU_F0;  // Store float            // 0x00547abc: swc1 $f0, 0xf0($s0)
label_0x547ac0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00547ac0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547ac4: lq $s0, 0($sp)
    return;                                                     // 0x00547ac8: jr $ra
    sp = sp + 0x20;                                             // 0x00547acc: addiu $sp, $sp, 0x20
}
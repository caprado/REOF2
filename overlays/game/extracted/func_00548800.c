void func_00548800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00548800: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00548804: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00548808: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054880c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00548810: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00548814: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00548818: swc1 $f20, 0($sp)
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x0054881c: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00548820: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00548824: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00548828: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x0054882c: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x00548830: addiu $v0, $zero, 1
    a0 = 0x3f80 << 16;                                          // 0x00548834: lui $a0, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00548838: sb $v0, 1($s0)
    a1 = 0;                                                     // 0x0054883c: move $a1, $zero
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00548840: sb $zero, 0x54f($s0)
    v0 = 0x20 << 16;                                            // 0x00548844: lui $v0, 0x20
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x00548848: sw $a0, 0xf0($s0)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x0054884c: ori $v1, $v0, 0xffff
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00548850: sb $zero, 0xc9c($s0)
    v0 = 0xd;                                                   // 0x00548854: addiu $v0, $zero, 0xd
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x00548858: lw $a3, 0xcb0($s0)
    a0 = s0 + 0xbfc;                                            // 0x0054885c: addiu $a0, $s0, 0xbfc
    a2 = 4;                                                     // 0x00548860: addiu $a2, $zero, 4
    a3 = a3 | 0x40;                                             // 0x00548864: ori $a3, $a3, 0x40
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x00548868: sw $a3, 0xcb0($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x0054886c: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x201;                                            // 0x00548870: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x00548874: sw $a3, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x00548878: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x0054887c: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x00548880: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x00548884: sb $v0, 0x54e($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00548888: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0054888c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00548890: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00548894: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00548898: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x0054889c: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x005488a0: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x005488a4: lh $a3, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x005488a8: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x005488ac: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x005488b0: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x005488b4: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x005488b8: sh $v1, 0xa4($s0)
    func_00107c70();  // 107c70                                 // 0x005488bc: jal 0x107c70
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x005488c0: sh $v0, 0xa6($s0)
    a0 = s0 + 0xc;                                              // 0x005488c4: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005488c8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005488cc: jal 0x107c70
    a2 = 8;                                                     // 0x005488d0: addiu $a2, $zero, 8
    v0 = 1 << 16;                                               // 0x005488d4: lui $v0, 1
    *(uint32_t*)((s0) + 0xca8) = v0;                            // 0x005488d8: sw $v0, 0xca8($s0)
    v0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x005488dc: lbu $v0, 0xbc5($s0)
    if (v0 < 0) goto label_0x5488f4;                            // 0x005488e0: bltz $v0, 0x5488f4
    v1 = (unsigned)v0 >> 1;                                     // 0x005488e4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005488e8: mtc1 $v0, $f0
    goto label_0x54890c;                                        // 0x005488ec: b 0x54890c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005488f0: cvt.s.w $f1, $f0
label_0x5488f4:
    v0 = v0 & 1;                                                // 0x005488f4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005488f8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005488fc: mtc1 $v1, $f0
    /* nop */                                                   // 0x00548900: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00548904: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00548908: add.s $f1, $f1, $f1
label_0x54890c:
    v1 = 0x4120 << 16;                                          // 0x0054890c: lui $v1, 0x4120
    at = 0x31 << 16;                                            // 0x00548910: lui $at, 0x31
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00548914: mtc1 $v1, $f0
    v0 = 0x1e;                                                  // 0x00548918: addiu $v0, $zero, 0x1e
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0054891c: mul.s $f0, $f0, $f1
    *(float*)((s0) + 0xbe4) = FPU_F0;  // Store float           // 0x00548920: swc1 $f0, 0xbe4($s0)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x00548924: lhu $a0, 0x37ba($at)
    if (a0 != v0) goto label_0x548948;                          // 0x00548928: bne $a0, $v0, 0x548948
    v0 = 0x1a;                                                  // 0x0054892c: addiu $v0, $zero, 0x1a
    at = 0x31 << 16;                                            // 0x00548930: lui $at, 0x31
    v0 = 2;                                                     // 0x00548934: addiu $v0, $zero, 2
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00548938: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x548964;                          // 0x0054893c: beq $v1, $v0, 0x548964
    v0 = 0x447a << 16;                                          // 0x00548940: lui $v0, 0x447a
    v0 = 0x1a;                                                  // 0x00548944: addiu $v0, $zero, 0x1a
label_0x548948:
    if (a0 != v0) goto label_0x5489b8;                          // 0x00548948: bne $a0, $v0, 0x5489b8
    at = 0x31 << 16;                                            // 0x0054894c: lui $at, 0x31
    v0 = 4;                                                     // 0x00548950: addiu $v0, $zero, 4
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00548954: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5489bc;                          // 0x00548958: bne $v1, $v0, 0x5489bc
    a0 = s0;                                                    // 0x0054895c: move $a0, $s0
    v0 = 0x447a << 16;                                          // 0x00548960: lui $v0, 0x447a
label_0x548964:
    s1 = -1;                                                    // 0x00548964: addiu $s1, $zero, -1
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00548968: mtc1 $v0, $f20
    s2 = 0;                                                     // 0x0054896c: move $s2, $zero
label_0x548970:
    v0 = 0x71 << 16;                                            // 0x00548970: lui $v0, 0x71
    v1 = s2 << 2;                                               // 0x00548974: sll $v1, $s2, 2
    v0 = 0x00715c70;  // v0 + 0x5c70                            // 0x00548978: addiu $v0, $v0, 0x5c70
    v0 = v0 + v1;                                               // 0x0054897c: addu $v0, $v0, $v1
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00548980: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00548984: lwc1 $f0, 0($v0)
    func_00191e50();  // 191e50                                 // 0x00548988: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x0054898c: sub.s $f12, $f1, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00548990: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5489a4;                          // 0x00548994: bc1t 0x5489a4
    /* nop */                                                   // 0x00548998: nop 
    FPU_F20 = FPU_F0;                                           // 0x0054899c: mov.s $f20, $f0
    s1 = s2;                                                    // 0x005489a0: move $s1, $s2
label_0x5489a4:
    s2 = s2 + 1;                                                // 0x005489a4: addiu $s2, $s2, 1
    v0 = (s2 < 3) ? 1 : 0;                                      // 0x005489a8: slti $v0, $s2, 3
    if (v0 != 0) goto label_0x548970;                           // 0x005489ac: bnez $v0, 0x548970
    /* nop */                                                   // 0x005489b0: nop 
    *(uint8_t*)((s0) + 0xc56) = s1;                             // 0x005489b4: sb $s1, 0xc56($s0)
label_0x5489b8:
    a0 = s0;                                                    // 0x005489b8: move $a0, $s0
label_0x5489bc:
    func_00548d70();  // 548d70                                 // 0x005489bc: jal 0x548d70
    a1 = 1;                                                     // 0x005489c0: addiu $a1, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005489c4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005489c8: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005489cc: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005489d0: addiu $a0, $zero, 1
    v0 = v0 & 1;                                                // 0x005489d4: andi $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005489d8: jal 0x1ae5c0
    s1 = v0 + 0x64;                                             // 0x005489dc: addiu $s1, $v0, 0x64
    v1 = v0 & 0xffff;                                           // 0x005489e0: andi $v1, $v0, 0xffff
    a1 = s1;                                                    // 0x005489e4: move $a1, $s1
    v0 = 0x78;                                                  // 0x005489e8: addiu $v0, $zero, 0x78
    a0 = s0;                                                    // 0x005489ec: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005489f0: div $zero, $v1, $v0
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005489f4: mtc1 $zero, $f13
    /* nop */                                                   // 0x005489f8: nop 
    v0 = hi;                                                    // 0x005489fc: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00548a00: mtc1 $v0, $f0
    func_0055e740();  // 55e740                                 // 0x00548a04: jal 0x55e740
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00548a08: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x00548a0c: jal 0x55efb0
    a0 = s0;                                                    // 0x00548a10: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00548a14: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00548a18: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00548a1c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00548a20: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00548a24: lq $s0, 0x10($sp)
    return;                                                     // 0x00548a28: jr $ra
    sp = sp + 0x50;                                             // 0x00548a2c: addiu $sp, $sp, 0x50
}
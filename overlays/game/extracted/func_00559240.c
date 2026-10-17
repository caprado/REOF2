void func_00559240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00559240: addiu $sp, $sp, -0x90
    v0 = 0x4120 << 16;                                          // 0x00559244: lui $v0, 0x4120
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00559248: sd $ra, 0x30($sp)
    v1 = 0x4348 << 16;                                          // 0x0055924c: lui $v1, 0x4348
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00559250: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559254: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00559258: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055925c: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x00559260: sw $v0, 0x64($sp)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x00559264: lwc1 $f1, -0x7f3c($gp)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x00559268: sw $v0, 0x54($sp)
    v0 = 0x4780 << 16;                                          // 0x0055926c: lui $v0, 0x4780
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x00559270: sw $zero, 0x60($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00559274: mtc1 $v0, $f0
    *(uint32_t*)((sp) + 0x68) = 0;                              // 0x00559278: sw $zero, 0x68($sp)
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x0055927c: sw $zero, 0x50($sp)
    *(uint32_t*)((sp) + 0x58) = v1;                             // 0x00559280: sw $v1, 0x58($sp)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x00559284: lhu $v0, 0x92($a0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00559288: mtc1 $v0, $f2
    a0 = sp + 0x60;                                             // 0x0055928c: addiu $a0, $sp, 0x60
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00559290: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00559294: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00559298: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055929c: nop 
    /* nop */                                                   // 0x005592a0: nop 
    func_00191970();  // 191970                                 // 0x005592a4: jal 0x191970
    /* nop */                                                   // 0x005592a8: nop 
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x005592ac: lhu $v1, 0x92($s2)
    v0 = 0x4780 << 16;                                          // 0x005592b0: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005592b4: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x50;                                             // 0x005592b8: addiu $a0, $sp, 0x50
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005592bc: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005592c0: mtc1 $v1, $f2
    /* nop */                                                   // 0x005592c4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005592c8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005592cc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005592d0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005592d4: nop 
    /* nop */                                                   // 0x005592d8: nop 
    func_00191970();  // 191970                                 // 0x005592dc: jal 0x191970
    /* nop */                                                   // 0x005592e0: nop 
    FPU_F6 = *(float*)((s2) + 0x38);  // Load float             // 0x005592e4: lwc1 $f6, 0x38($s2)
    a0 = sp + 0x60;                                             // 0x005592e8: addiu $a0, $sp, 0x60
    FPU_F3 = *(float*)((sp) + 0x60);  // Load float             // 0x005592ec: lwc1 $f3, 0x60($sp)
    a1 = sp + 0x50;                                             // 0x005592f0: addiu $a1, $sp, 0x50
    FPU_F5 = *(float*)((sp) + 0x64);  // Load float             // 0x005592f4: lwc1 $f5, 0x64($sp)
    a2 = sp + 0x80;                                             // 0x005592f8: addiu $a2, $sp, 0x80
    FPU_F4 = *(float*)((sp) + 0x68);  // Load float             // 0x005592fc: lwc1 $f4, 0x68($sp)
    a3 = sp + 0x70;                                             // 0x00559300: addiu $a3, $sp, 0x70
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00559304: lwc1 $f0, 0x50($sp)
    t0 = -1;                                                    // 0x00559308: addiu $t0, $zero, -1
    FPU_F2 = *(float*)((sp) + 0x54);  // Load float             // 0x0055930c: lwc1 $f2, 0x54($sp)
    t1 = 0;                                                     // 0x00559310: move $t1, $zero
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x00559314: lwc1 $f1, 0x58($sp)
    t2 = sp + 0x8c;                                             // 0x00559318: addiu $t2, $sp, 0x8c
    FPU_F3 = FPU_F3 + FPU_F6;                                   // 0x0055931c: add.s $f3, $f3, $f6
    s1 = s2 + 0x3c;                                             // 0x00559320: addiu $s1, $s2, 0x3c
    s0 = s2 + 0x40;                                             // 0x00559324: addiu $s0, $s2, 0x40
    *(float*)((sp) + 0x60) = FPU_F3;  // Store float            // 0x00559328: swc1 $f3, 0x60($sp)
    FPU_F3 = *(float*)((s2) + 0x3c);  // Load float             // 0x0055932c: lwc1 $f3, 0x3c($s2)
    FPU_F3 = FPU_F5 + FPU_F3;                                   // 0x00559330: add.s $f3, $f5, $f3
    *(float*)((sp) + 0x64) = FPU_F3;  // Store float            // 0x00559334: swc1 $f3, 0x64($sp)
    FPU_F3 = *(float*)((s2) + 0x40);  // Load float             // 0x00559338: lwc1 $f3, 0x40($s2)
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x0055933c: add.s $f3, $f4, $f3
    *(float*)((sp) + 0x68) = FPU_F3;  // Store float            // 0x00559340: swc1 $f3, 0x68($sp)
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x00559344: lwc1 $f3, 0x38($s2)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x00559348: add.s $f0, $f0, $f3
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0055934c: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00559350: lwc1 $f0, 0x3c($s2)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00559354: add.s $f0, $f2, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00559358: swc1 $f0, 0x54($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0055935c: lwc1 $f0, 0x40($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00559360: add.s $f0, $f1, $f0
    func_00549660();  // 549660                                 // 0x00559364: jal 0x549660
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x00559368: swc1 $f0, 0x58($sp)
    if (v0 == 0) goto label_0x559420;                           // 0x0055936c: beqz $v0, 0x559420
    /* nop */                                                   // 0x00559370: nop 
    v0 = *(int32_t*)((sp) + 0x8c);                              // 0x00559374: lw $v0, 0x8c($sp)
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x00559378: sw $zero, 0x40($sp)
    v0 = v0 & 0x8000;                                           // 0x0055937c: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x559398;                           // 0x00559380: beqz $v0, 0x559398
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x00559384: sw $zero, 0x44($sp)
    v0 = 0x430d << 16;                                          // 0x00559388: lui $v0, 0x430d
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055938c: mtc1 $v0, $f0
    goto label_0x5593a4;                                        // 0x00559390: b 0x5593a4
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x00559394: swc1 $f0, 0x48($sp)
label_0x559398:
    v0 = 0x4224 << 16;                                          // 0x00559398: lui $v0, 0x4224
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055939c: mtc1 $v0, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x005593a0: swc1 $f0, 0x48($sp)
label_0x5593a4:
    v0 = 0x4780 << 16;                                          // 0x005593a4: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005593a8: mtc1 $v0, $f0
    a0 = sp + 0x40;                                             // 0x005593ac: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005593b0: lwc1 $f1, -0x7f3c($gp)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005593b4: lh $v0, 0x92($s2)
    v0 = v0 + 0x7fff;                                           // 0x005593b8: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x005593bc: addiu $v0, $v0, 1
    v0 = v0 & 0xffff;                                           // 0x005593c0: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005593c4: mtc1 $v0, $f2
    /* nop */                                                   // 0x005593c8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005593cc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005593d0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005593d4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005593d8: nop 
    /* nop */                                                   // 0x005593dc: nop 
    func_00191970();  // 191970                                 // 0x005593e0: jal 0x191970
    /* nop */                                                   // 0x005593e4: nop 
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x005593e8: lwc1 $f1, 0x80($sp)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005593ec: lwc1 $f0, 0x40($sp)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x005593f0: lwc1 $f2, 0x3c($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005593f4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x84) = FPU_F2;  // Store float            // 0x005593f8: swc1 $f2, 0x84($sp)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x005593fc: swc1 $f0, 0x38($s2)
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x00559400: lwc1 $f1, 0x84($sp)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x00559404: lwc1 $f0, 0x44($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00559408: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0055940c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x88);  // Load float             // 0x00559410: lwc1 $f1, 0x88($sp)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00559414: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00559418: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0055941c: swc1 $f0, 0($s0)
label_0x559420:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00559420: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00559424: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559428: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055942c: lq $s0, 0($sp)
    return;                                                     // 0x00559430: jr $ra
    sp = sp + 0x90;                                             // 0x00559434: addiu $sp, $sp, 0x90
}
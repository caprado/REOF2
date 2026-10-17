void func_00569770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00569770: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00569774: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00569778: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0056977c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x00569780: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00569784: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00569788: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0056978c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00569790: addiu $a3, $s0, 0x50
    a0 = 1;                                                     // 0x00569794: addiu $a0, $zero, 1
    v0 = 0x20 << 16;                                            // 0x00569798: lui $v0, 0x20
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x0056979c: sb $a0, 1($s0)
    a3 = 0x0020ffff;  // v0 | 0xffff                            // 0x005697a0: ori $a3, $v0, 0xffff
    *(uint8_t*)((s0) + 0x54f) = a0;                             // 0x005697a4: sb $a0, 0x54f($s0)
    v1 = 0x3f80 << 16;                                          // 0x005697a8: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x005697ac: sw $v1, 0xf0($s0)
    at = 0x25 << 16;                                            // 0x005697b0: lui $at, 0x25
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005697b4: sb $zero, 0xc9c($s0)
    v1 = 3;                                                     // 0x005697b8: addiu $v1, $zero, 3
    t0 = g_002496fc;  // Global at 0x002496fc                   // 0x005697bc: lw $t0, -0x6904($at)
    v0 = 0x14;                                                  // 0x005697c0: addiu $v0, $zero, 0x14
    a0 = s0 + 0xbfc;                                            // 0x005697c4: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005697c8: move $a1, $zero
    a2 = 4;                                                     // 0x005697cc: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1d8) = t0;                            // 0x005697d0: sw $t0, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x005697d4: lui $at, 0x25
    t0 = g_00249700;  // Global at 0x00249700                   // 0x005697d8: lw $t0, -0x6900($at)
    FPU_F3 = *(float*)(t0);  // Load float                      // 0x005697dc: lwc1 $f3, 0($t0)
    FPU_F2 = *(float*)((t0) + 4);  // Load float                // 0x005697e0: lwc1 $f2, 4($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x005697e4: lwc1 $f1, 8($t0)
    FPU_F0 = *(float*)((t0) + 0xc);  // Load float              // 0x005697e8: lwc1 $f0, 0xc($t0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005697ec: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005697f0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005697f4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005697f8: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005697fc: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00569800: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00569804: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00569808: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0056980c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00569810: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00569814: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00569818: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0056981c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00569820: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00569824: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00569828: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0056982c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00569830: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00569834: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00569838: swc1 $f0, 0x1c8($s0)
    t0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0056983c: lw $t0, 0xcb0($s0)
    t0 = t0 | 0x1040;                                           // 0x00569840: ori $t0, $t0, 0x1040
    *(uint32_t*)((s0) + 0xcb0) = t0;                            // 0x00569844: sw $t0, 0xcb0($s0)
    t0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00569848: lw $t0, 0xcb0($s0)
    t0 = t0 | 0x201;                                            // 0x0056984c: ori $t0, $t0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = t0;                            // 0x00569850: sw $t0, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = a3;                            // 0x00569854: sw $a3, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00569858: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x0056985c: sb $v1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x00569860: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00569864: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00569868: sb $zero, 0xd14($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0056986c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00569870: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00569874: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00569878: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0056987c: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00569880: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x00569884: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x00569888: lh $a3, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x0056988c: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x00569890: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x00569894: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x00569898: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x0056989c: sh $v1, 0xa4($s0)
    func_00107c70();  // 107c70                                 // 0x005698a0: jal 0x107c70
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x005698a4: sh $v0, 0xa6($s0)
    a0 = s0 + 0xc;                                              // 0x005698a8: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005698ac: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005698b0: jal 0x107c70
    a2 = 8;                                                     // 0x005698b4: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x005698b8: move $a0, $s0
    a1 = 1;                                                     // 0x005698bc: addiu $a1, $zero, 1
    func_0056a330();  // 56a330                                 // 0x005698c0: jal 0x56a330
    a2 = 0;                                                     // 0x005698c4: move $a2, $zero
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005698c8: lbu $t0, 0xbb0($s0)
    a3 = 5;                                                     // 0x005698cc: addiu $a3, $zero, 5
    v1 = 0;                                                     // 0x005698d0: move $v1, $zero
    v0 = 2;                                                     // 0x005698d4: addiu $v0, $zero, 2
    a0 = s0 + 0x38;                                             // 0x005698d8: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x005698dc: addiu $a1, $sp, 0x2f
    a2 = 0xff;                                                  // 0x005698e0: addiu $a2, $zero, 0xff
    lo = t0 / a3; hi = t0 % a3;                                 // 0x005698e4: div $zero, $t0, $a3
    /* nop */                                                   // 0x005698e8: nop 
    /* nop */                                                   // 0x005698ec: nop 
    a3 = hi;                                                    // 0x005698f0: mfhi $a3
    *(uint8_t*)((s0) + 0xb) = a3;                               // 0x005698f4: sb $a3, 0xb($s0)
    a3 = *(uint8_t*)((s0) + 0xb);                               // 0x005698f8: lbu $a3, 0xb($s0)
    if (a3 != 0) v1 = v0;                                       // 0x005698fc: movn $v1, $v0, $a3
    func_005f2b60();  // 5f2b60                                 // 0x00569900: jal 0x5f2b60
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00569904: sb $v1, 0xa($s0)
    v0 = 0x43c8 << 16;                                          // 0x00569908: lui $v0, 0x43c8
    a0 = s0;                                                    // 0x0056990c: move $a0, $s0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00569910: mtc1 $v0, $f1
    a1 = 0x64;                                                  // 0x00569914: addiu $a1, $zero, 0x64
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00569918: mtc1 $zero, $f12
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0056991c: add.s $f0, $f1, $f0
    FPU_F13 = FPU_F12;                                          // 0x00569920: mov.s $f13, $f12
    func_0055e740();  // 55e740                                 // 0x00569924: jal 0x55e740
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00569928: swc1 $f0, 0x3c($s0)
    func_0055efb0();  // 55efb0                                 // 0x0056992c: jal 0x55efb0
    a0 = s0;                                                    // 0x00569930: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569934: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00569938: lq $s0, 0($sp)
    return;                                                     // 0x0056993c: jr $ra
    sp = sp + 0x30;                                             // 0x00569940: addiu $sp, $sp, 0x30
}
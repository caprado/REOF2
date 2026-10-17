void func_00719708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00719708: addiu $sp, $sp, -0x70
    t0 = a0;                                                    // 0x0071970c: move $t0, $a0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00719710: sd $s0, 0x30($sp)
    t1 = sp;                                                    // 0x00719714: move $t1, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00719718: sd $s1, 0x38($sp)
    a3 = 0;                                                     // 0x0071971c: move $a3, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00719720: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00719724: sd $ra, 0x48($sp)
    *(float*)((sp) + 0x60) = FPU_F22;  // Store float           // 0x00719728: swc1 $f22, 0x60($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x0071972c: swc1 $f21, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x00719730: swc1 $f20, 0x50($sp)
    /* nop */                                                   // 0x00719734: nop 
label_0x719738:
    v0 = t0 + a3;                                               // 0x00719738: addu $v0, $t0, $a3
    a0 = t1 + a3;                                               // 0x0071973c: addu $a0, $t1, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x00719740: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x00719744: addiu $a3, $a3, 1
    v0 = (a3 < 0x10) ? 1 : 0;                                   // 0x00719748: slti $v0, $a3, 0x10
    if (v0 != 0) goto label_0x719738;                           // 0x0071974c: bnez $v0, 0x719738
    *(uint8_t*)(a0) = v1;                                       // 0x00719750: sb $v1, 0($a0)
    t1 = sp + 0x10;                                             // 0x00719754: addiu $t1, $sp, 0x10
    a3 = 0;                                                     // 0x00719758: move $a3, $zero
    /* nop */                                                   // 0x0071975c: nop 
label_0x719760:
    v0 = a1 + a3;                                               // 0x00719760: addu $v0, $a1, $a3
    a0 = t1 + a3;                                               // 0x00719764: addu $a0, $t1, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x00719768: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x0071976c: addiu $a3, $a3, 1
    v0 = (a3 < 0x10) ? 1 : 0;                                   // 0x00719770: slti $v0, $a3, 0x10
    if (v0 != 0) goto label_0x719760;                           // 0x00719774: bnez $v0, 0x719760
    *(uint8_t*)(a0) = v1;                                       // 0x00719778: sb $v1, 0($a0)
    a3 = sp + 0x20;                                             // 0x0071977c: addiu $a3, $sp, 0x20
    a1 = 0;                                                     // 0x00719780: move $a1, $zero
    /* nop */                                                   // 0x00719784: nop 
label_0x719788:
    v0 = t0 + a1;                                               // 0x00719788: addu $v0, $t0, $a1
    a0 = a3 + a1;                                               // 0x0071978c: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x00719790: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x00719794: addiu $a1, $a1, 1
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x00719798: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x719788;                           // 0x0071979c: bnez $v0, 0x719788
    *(uint8_t*)(a0) = v1;                                       // 0x007197a0: sb $v1, 0($a0)
    v0 = 0x75 << 16;                                            // 0x007197a4: lui $v0, 0x75
    t0 = 0;                                                     // 0x007197a8: move $t0, $zero
    t1 = 0x0074abc8;  // v0 + -0x5438                           // 0x007197ac: addiu $t1, $v0, -0x5438
    a3 = sp + 0x20;                                             // 0x007197b0: addiu $a3, $sp, 0x20
    /* nop */                                                   // 0x007197b4: nop 
label_0x7197b8:
    v0 = t0 + t1;                                               // 0x007197b8: addu $v0, $t0, $t1
    t0 = t0 + 1;                                                // 0x007197bc: addiu $t0, $t0, 1
    a0 = *(uint8_t*)(v0);                                       // 0x007197c0: lbu $a0, 0($v0)
    a1 = (t0 < 0x10) ? 1 : 0;                                   // 0x007197c4: slti $a1, $t0, 0x10
    v0 = *(uint8_t*)((a3) + -0x10);                             // 0x007197c8: lbu $v0, -0x10($a3)
    v1 = *(uint8_t*)(a3);                                       // 0x007197cc: lbu $v1, 0($a3)
    v0 = v0 ^ a0;                                               // 0x007197d0: xor $v0, $v0, $a0
    v1 = v1 ^ a0;                                               // 0x007197d4: xor $v1, $v1, $a0
    *(uint8_t*)((a3) + -0x10) = v0;                             // 0x007197d8: sb $v0, -0x10($a3)
    *(uint8_t*)(a3) = v1;                                       // 0x007197dc: sb $v1, 0($a3)
    if (a1 != 0) goto label_0x7197b8;                           // 0x007197e0: bnez $a1, 0x7197b8
    a3 = a3 + 1;                                                // 0x007197e4: addiu $a3, $a3, 1
    a0 = sp;                                                    // 0x007197e8: move $a0, $sp
    func_0071be00();  // 71be00                                 // 0x007197ec: jal 0x71be00
    a1 = 0x30;                                                  // 0x007197f0: addiu $a1, $zero, 0x30
    at = 0x4eff << 16;                                          // 0x007197f4: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x007197f8: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x007197fc: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x00719800: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x00719804: mtc1 $at, $f21
    s2 = sp;                                                    // 0x00719808: move $s2, $sp
    at = 0x4f00 << 16;                                          // 0x0071980c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x00719810: mtc1 $at, $f20
    s0 = 0;                                                     // 0x00719814: move $s0, $zero
    s1 = 0x8000 << 16;                                          // 0x00719818: lui $s1, 0x8000
    /* nop */                                                   // 0x0071981c: nop 
label_0x719820:
    func_0071a158();  // 71a158                                 // 0x00719820: jal 0x71a158
    /* nop */                                                   // 0x00719824: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00719828: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0071982c: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x00719830: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x00719834: addiu $s0, $s0, 1
    /* nop */                                                   // 0x00719838: nop 
    /* nop */                                                   // 0x0071983c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x00719840: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x00719844: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00719848: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071984c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00719850: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x71986c;                         // 0x00719854: bc1f 0x71986c
    v1 = (s0 < 0x30) ? 1 : 0;                                   // 0x00719858: slti $v1, $s0, 0x30
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x0071985c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x00719860: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00719864: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x00719868: or $v0, $v0, $s1
label_0x71986c:
    if (v1 != 0) goto label_0x719820;                           // 0x0071986c: bnez $v1, 0x719820
    *(uint8_t*)(a0) = v0;                                       // 0x00719870: sb $v0, 0($a0)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00719874: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x00719878: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0071987c: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00719880: ld $ra, 0x48($sp)
    FPU_F22 = *(float*)((sp) + 0x60);  // Load float            // 0x00719884: lwc1 $f22, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x00719888: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x0071988c: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x00719890: jr $ra
    sp = sp + 0x70;                                             // 0x00719894: addiu $sp, $sp, 0x70
}
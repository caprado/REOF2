void func_006b50f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b50f0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006b50f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b50f8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b50fc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b5100: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b5104: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b5108: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b510c: sd $ra, 0x30($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006b5110: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006b5114: swc1 $f21, 0x40($sp)
    func_006b4d28();  // 6b4d28                                 // 0x006b5118: jal 0x6b4d28
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006b511c: swc1 $f20, 0x38($sp)
    if (v0 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b569c; }  // 0x006b5120: bltzl $v0, 0x6b569c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5124: ld $s0, 0($sp)
    func_006afed0();  // 6afed0                                 // 0x006b5128: jal 0x6afed0
    /* nop */                                                   // 0x006b512c: nop 
    if (v0 <= 0) goto label_0x6b5140;                           // 0x006b5130: blez $v0, 0x6b5140
    s4 = 0x73 << 16;                                            // 0x006b5134: lui $s4, 0x73
    goto label_0x6b5698;                                        // 0x006b5138: b 0x6b5698
    v0 = -0x259;                                                // 0x006b513c: addiu $v0, $zero, -0x259
label_0x6b5140:
    s0 = 0x0072ff30;  // s4 + -0xd0                             // 0x006b5140: addiu $s0, $s4, -0xd0
    a0 = 1 << 16;                                               // 0x006b5144: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b5148: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b514c: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b5150: lw $a0, 0x6d0($a0)
    v0 = 1 << 16;                                               // 0x006b5154: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b5158: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x714);                             // 0x006b515c: lw $v0, 0x714($v0)
    /* call function at address in v0 */                        // 0x006b5160: jalr $v0
    /* nop */                                                   // 0x006b5164: nop 
    a0 = 1 << 16;                                               // 0x006b5168: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b516c: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b5170: lw $a0, 0x6d0($a0)
    func_00114330();  // 114330                                 // 0x006b5174: jal 0x114330
    s1 = v0;                                                    // 0x006b5178: move $s1, $v0
    if (s1 < 0) goto label_0x6b54b4;                            // 0x006b517c: bltz $s1, 0x6b54b4
    v0 = 0x0072ff30;  // s4 + -0xd0                             // 0x006b5180: addiu $v0, $s4, -0xd0
    v0 = 1 << 16;                                               // 0x006b5184: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b5188: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x6a0);                             // 0x006b518c: lw $v0, 0x6a0($v0)
    a3 = 1 << 16;                                               // 0x006b5190: lui $a3, 1
    a3 = a3 + s0;                                               // 0x006b5194: addu $a3, $a3, $s0
    a3 = *(int32_t*)((a3) + 0x6ac);                             // 0x006b5198: lw $a3, 0x6ac($a3)
    a2 = 1 << 16;                                               // 0x006b519c: lui $a2, 1
    a2 = a2 + s0;                                               // 0x006b51a0: addu $a2, $a2, $s0
    a2 = *(int32_t*)((a2) + 0x69c);                             // 0x006b51a4: lw $a2, 0x69c($a2)
    if (v0 <= 0) goto label_0x6b51e0;                           // 0x006b51a8: blez $v0, 0x6b51e0
    a1 = 0;                                                     // 0x006b51ac: move $a1, $zero
    t0 = s0;                                                    // 0x006b51b0: move $t0, $s0
    v0 = a2 + a1;                                               // 0x006b51b4: addu $v0, $a2, $a1
label_0x6b51b8:
    a0 = a3 + a1;                                               // 0x006b51b8: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006b51bc: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006b51c0: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x006b51c4: sb $v1, 0($a0)
    v0 = 1 << 16;                                               // 0x006b51c8: lui $v0, 1
    v0 = v0 + t0;                                               // 0x006b51cc: addu $v0, $v0, $t0
    v0 = *(int32_t*)((v0) + 0x6a0);                             // 0x006b51d0: lw $v0, 0x6a0($v0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b51d4: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x6b51b8;                           // 0x006b51d8: bnez $v0, 0x6b51b8
    v0 = a2 + a1;                                               // 0x006b51dc: addu $v0, $a2, $a1
label_0x6b51e0:
    a2 = s4 + -0xd0;                                            // 0x006b51e0: addiu $a2, $s4, -0xd0
    a1 = 0;                                                     // 0x006b51e4: move $a1, $zero
    v0 = 1 << 16;                                               // 0x006b51e8: lui $v0, 1
    v0 = v0 + a2;                                               // 0x006b51ec: addu $v0, $v0, $a2
    v0 = *(int32_t*)((v0) + 0x6a0);                             // 0x006b51f0: lw $v0, 0x6a0($v0)
    v1 = 1 << 16;                                               // 0x006b51f4: lui $v1, 1
    v1 = v1 + a2;                                               // 0x006b51f8: addu $v1, $v1, $a2
    v1 = *(int32_t*)((v1) + 0x6ac);                             // 0x006b51fc: lw $v1, 0x6ac($v1)
    a0 = 1 << 16;                                               // 0x006b5200: lui $a0, 1
    a0 = a0 + a2;                                               // 0x006b5204: addu $a0, $a0, $a2
    a0 = *(int32_t*)((a0) + 0x6a8);                             // 0x006b5208: lw $a0, 0x6a8($a0)
    at = 1 << 16;                                               // 0x006b520c: lui $at, 1
    at = at + a2;                                               // 0x006b5210: addu $at, $at, $a2
    *(uint32_t*)((at) + 0x6b0) = v0;                            // 0x006b5214: sw $v0, 0x6b0($at)
    a3 = 1 << 16;                                               // 0x006b5218: lui $a3, 1
    a3 = a3 + a2;                                               // 0x006b521c: addu $a3, $a3, $a2
    a3 = *(int32_t*)((a3) + 0x6a4);                             // 0x006b5220: lw $a3, 0x6a4($a3)
    if (a0 <= 0) goto label_0x6b5258;                           // 0x006b5224: blez $a0, 0x6b5258
    t0 = v1 + v0;                                               // 0x006b5228: addu $t0, $v1, $v0
    v0 = a3 + a1;                                               // 0x006b522c: addu $v0, $a3, $a1
label_0x6b5230:
    a0 = t0 + a1;                                               // 0x006b5230: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006b5234: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006b5238: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x006b523c: sb $v1, 0($a0)
    v0 = 1 << 16;                                               // 0x006b5240: lui $v0, 1
    v0 = v0 + a2;                                               // 0x006b5244: addu $v0, $v0, $a2
    v0 = *(int32_t*)((v0) + 0x6a8);                             // 0x006b5248: lw $v0, 0x6a8($v0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b524c: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x6b5230;                           // 0x006b5250: bnez $v0, 0x6b5230
    v0 = a3 + a1;                                               // 0x006b5254: addu $v0, $a3, $a1
label_0x6b5258:
    v0 = s4 + -0xd0;                                            // 0x006b5258: addiu $v0, $s4, -0xd0
    at = 0x4eff << 16;                                          // 0x006b525c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b5260: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b5264: mtc1 $at, $f22
    v1 = 1 << 16;                                               // 0x006b5268: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006b526c: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6b0);                             // 0x006b5270: lw $v1, 0x6b0($v1)
    s0 = 0;                                                     // 0x006b5274: move $s0, $zero
    a0 = 1 << 16;                                               // 0x006b5278: lui $a0, 1
    a0 = a0 + v0;                                               // 0x006b527c: addu $a0, $a0, $v0
    a0 = *(int32_t*)((a0) + 0x6a8);                             // 0x006b5280: lw $a0, 0x6a8($a0)
    s2 = 0x8000 << 16;                                          // 0x006b5284: lui $s2, 0x8000
    s1 = 1 << 16;                                               // 0x006b5288: lui $s1, 1
    s1 = s1 + v0;                                               // 0x006b528c: addu $s1, $s1, $v0
    s1 = *(int32_t*)((s1) + 0x69c);                             // 0x006b5290: lw $s1, 0x69c($s1)
    v1 = v1 + a0;                                               // 0x006b5294: addu $v1, $v1, $a0
    at = 0x4380 << 16;                                          // 0x006b5298: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b529c: mtc1 $at, $f21
    at = 1 << 16;                                               // 0x006b52a0: lui $at, 1
    at = at + v0;                                               // 0x006b52a4: addu $at, $at, $v0
    *(uint32_t*)((at) + 0x6b0) = v1;                            // 0x006b52a8: sw $v1, 0x6b0($at)
    at = 0x4f00 << 16;                                          // 0x006b52ac: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b52b0: mtc1 $at, $f20
    /* nop */                                                   // 0x006b52b4: nop 
label_0x6b52b8:
    func_0071a158();  // 71a158                                 // 0x006b52b8: jal 0x71a158
    /* nop */                                                   // 0x006b52bc: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b52c0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b52c4: cvt.s.w $f0, $f0
    a0 = s1 + s0;                                               // 0x006b52c8: addu $a0, $s1, $s0
    s0 = s0 + 1;                                                // 0x006b52cc: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b52d0: nop 
    /* nop */                                                   // 0x006b52d4: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b52d8: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b52dc: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b52e0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b52e4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b52e8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b5304;                         // 0x006b52ec: bc1f 0x6b5304
    v1 = (s0 < 0x400) ? 1 : 0;                                  // 0x006b52f0: slti $v1, $s0, 0x400
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b52f4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b52f8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b52fc: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006b5300: or $v0, $v0, $s2
label_0x6b5304:
    if (v1 != 0) goto label_0x6b52b8;                           // 0x006b5304: bnez $v1, 0x6b52b8
    *(uint8_t*)(a0) = v0;                                       // 0x006b5308: sb $v0, 0($a0)
    v0 = s4 + -0xd0;                                            // 0x006b530c: addiu $v0, $s4, -0xd0
    at = 0x4eff << 16;                                          // 0x006b5310: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b5314: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b5318: mtc1 $at, $f22
    s1 = 1 << 16;                                               // 0x006b531c: lui $s1, 1
    s1 = s1 + v0;                                               // 0x006b5320: addu $s1, $s1, $v0
    s1 = *(int32_t*)((s1) + 0x6a4);                             // 0x006b5324: lw $s1, 0x6a4($s1)
    s0 = 0;                                                     // 0x006b5328: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006b532c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b5330: mtc1 $at, $f21
    s3 = 0x8000 << 16;                                          // 0x006b5334: lui $s3, 0x8000
    at = 0x4f00 << 16;                                          // 0x006b5338: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b533c: mtc1 $at, $f20
    s2 = 0 | 0x8032;                                            // 0x006b5340: ori $s2, $zero, 0x8032
    /* nop */                                                   // 0x006b5344: nop 
label_0x6b5348:
    func_0071a158();  // 71a158                                 // 0x006b5348: jal 0x71a158
    /* nop */                                                   // 0x006b534c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5350: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b5354: cvt.s.w $f0, $f0
    a0 = s1 + s0;                                               // 0x006b5358: addu $a0, $s1, $s0
    s0 = s0 + 1;                                                // 0x006b535c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b5360: nop 
    /* nop */                                                   // 0x006b5364: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b5368: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b536c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b5370: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5374: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b5378: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b5394;                         // 0x006b537c: bc1f 0x6b5394
    v1 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b5380: sltu $v1, $s2, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b5384: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5388: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b538c: mfc1 $v0, $f1
    v0 = v0 | s3;                                               // 0x006b5390: or $v0, $v0, $s3
label_0x6b5394:
    if (v1 == 0) goto label_0x6b5348;                           // 0x006b5394: beqz $v1, 0x6b5348
    *(uint8_t*)(a0) = v0;                                       // 0x006b5398: sb $v0, 0($a0)
    s0 = s4 + -0xd0;                                            // 0x006b539c: addiu $s0, $s4, -0xd0
    a0 = 1 << 16;                                               // 0x006b53a0: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b53a4: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b53a8: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b53ac: lw $a0, 0x6d0($a0)
    v0 = 1 << 16;                                               // 0x006b53b0: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b53b4: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x718);                             // 0x006b53b8: lw $v0, 0x718($v0)
    a0 = 1 << 16;                                               // 0x006b53bc: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b53c0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6ac);                             // 0x006b53c4: lw $a0, 0x6ac($a0)
    a1 = 1 << 16;                                               // 0x006b53c8: lui $a1, 1
    a1 = a1 + s0;                                               // 0x006b53cc: addu $a1, $a1, $s0
    a1 = *(int32_t*)((a1) + 0x6b0);                             // 0x006b53d0: lw $a1, 0x6b0($a1)
    a2 = 1 << 16;                                               // 0x006b53d4: lui $a2, 1
    a2 = a2 + s0;                                               // 0x006b53d8: addu $a2, $a2, $s0
    /* call function at address in v0 */                        // 0x006b53dc: jalr $v0
    a2 = *(int32_t*)((a2) + 0x70c);                             // 0x006b53e0: lw $a2, 0x70c($a2)
    a0 = 1 << 16;                                               // 0x006b53e4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b53e8: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b53ec: lw $a0, 0x6d0($a0)
    func_00114330();  // 114330                                 // 0x006b53f0: jal 0x114330
    s1 = v0;                                                    // 0x006b53f4: move $s1, $v0
    if (s1 < 0) goto label_0x6b54b4;                            // 0x006b53f8: bltz $s1, 0x6b54b4
    v0 = s4 + -0xd0;                                            // 0x006b53fc: addiu $v0, $s4, -0xd0
    v0 = 1 << 16;                                               // 0x006b5400: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b5404: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x6b0);                             // 0x006b5408: lw $v0, 0x6b0($v0)
    if (s1 == v0) goto label_0x6b5420;                          // 0x006b540c: beq $s1, $v0, 0x6b5420
    s3 = 0 | 0x8432;                                            // 0x006b5410: ori $s3, $zero, 0x8432
    goto label_0x6b54b0;                                        // 0x006b5414: b 0x6b54b0
    s1 = -0x6b;                                                 // 0x006b5418: addiu $s1, $zero, -0x6b
    /* nop */                                                   // 0x006b541c: nop 
label_0x6b5420:
    at = 0x4eff << 16;                                          // 0x006b5420: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b5424: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b5428: mtc1 $at, $f22
    s4 = 0x8000 << 16;                                          // 0x006b542c: lui $s4, 0x8000
    at = 0x4380 << 16;                                          // 0x006b5430: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b5434: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006b5438: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b543c: mtc1 $at, $f20
    s2 = 1 << 16;                                               // 0x006b5440: lui $s2, 1
    s2 = s2 + s0;                                               // 0x006b5444: addu $s2, $s2, $s0
    s2 = *(int32_t*)((s2) + 0x6ac);                             // 0x006b5448: lw $s2, 0x6ac($s2)
    s0 = 0;                                                     // 0x006b544c: move $s0, $zero
label_0x6b5450:
    func_0071a158();  // 71a158                                 // 0x006b5450: jal 0x71a158
    /* nop */                                                   // 0x006b5454: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5458: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b545c: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006b5460: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006b5464: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b5468: nop 
    /* nop */                                                   // 0x006b546c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b5470: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b5474: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b5478: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b547c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b5480: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b549c;                         // 0x006b5484: bc1f 0x6b549c
    v1 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b5488: sltu $v1, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b548c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5490: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b5494: mfc1 $v0, $f1
    v0 = v0 | s4;                                               // 0x006b5498: or $v0, $v0, $s4
label_0x6b549c:
    if (v1 == 0) goto label_0x6b5450;                           // 0x006b549c: beqz $v1, 0x6b5450
    *(uint8_t*)(a0) = v0;                                       // 0x006b54a0: sb $v0, 0($a0)
    goto label_0x6b5698;                                        // 0x006b54a4: b 0x6b5698
    v0 = s1;                                                    // 0x006b54a8: move $v0, $s1
    /* nop */                                                   // 0x006b54ac: nop 
label_0x6b54b0:
    v0 = s4 + -0xd0;                                            // 0x006b54b0: addiu $v0, $s4, -0xd0
label_0x6b54b4:
    at = 0x4eff << 16;                                          // 0x006b54b4: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b54b8: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b54bc: mtc1 $at, $f22
    s2 = 1 << 16;                                               // 0x006b54c0: lui $s2, 1
    s2 = s2 + v0;                                               // 0x006b54c4: addu $s2, $s2, $v0
    s2 = *(int32_t*)((s2) + 0x69c);                             // 0x006b54c8: lw $s2, 0x69c($s2)
    s0 = 0;                                                     // 0x006b54cc: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006b54d0: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b54d4: mtc1 $at, $f21
    s3 = 0x8000 << 16;                                          // 0x006b54d8: lui $s3, 0x8000
    at = 0x4f00 << 16;                                          // 0x006b54dc: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b54e0: mtc1 $at, $f20
    /* nop */                                                   // 0x006b54e4: nop 
label_0x6b54e8:
    func_0071a158();  // 71a158                                 // 0x006b54e8: jal 0x71a158
    /* nop */                                                   // 0x006b54ec: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b54f0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b54f4: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006b54f8: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006b54fc: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b5500: nop 
    /* nop */                                                   // 0x006b5504: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b5508: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b550c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b5510: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5514: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b5518: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b5534;                         // 0x006b551c: bc1f 0x6b5534
    v1 = (s0 < 0x400) ? 1 : 0;                                  // 0x006b5520: slti $v1, $s0, 0x400
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b5524: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5528: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b552c: mfc1 $v0, $f1
    v0 = v0 | s3;                                               // 0x006b5530: or $v0, $v0, $s3
label_0x6b5534:
    if (v1 != 0) goto label_0x6b54e8;                           // 0x006b5534: bnez $v1, 0x6b54e8
    *(uint8_t*)(a0) = v0;                                       // 0x006b5538: sb $v0, 0($a0)
    v0 = s4 + -0xd0;                                            // 0x006b553c: addiu $v0, $s4, -0xd0
    at = 0x4eff << 16;                                          // 0x006b5540: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b5544: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b5548: mtc1 $at, $f22
    s2 = 1 << 16;                                               // 0x006b554c: lui $s2, 1
    s2 = s2 + v0;                                               // 0x006b5550: addu $s2, $s2, $v0
    s2 = *(int32_t*)((s2) + 0x6a4);                             // 0x006b5554: lw $s2, 0x6a4($s2)
    s0 = 0;                                                     // 0x006b5558: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006b555c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b5560: mtc1 $at, $f21
    s5 = 0x8000 << 16;                                          // 0x006b5564: lui $s5, 0x8000
    at = 0x4f00 << 16;                                          // 0x006b5568: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b556c: mtc1 $at, $f20
    s3 = 0 | 0x8032;                                            // 0x006b5570: ori $s3, $zero, 0x8032
    /* nop */                                                   // 0x006b5574: nop 
label_0x6b5578:
    func_0071a158();  // 71a158                                 // 0x006b5578: jal 0x71a158
    /* nop */                                                   // 0x006b557c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5580: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b5584: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006b5588: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006b558c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b5590: nop 
    /* nop */                                                   // 0x006b5594: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b5598: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b559c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b55a0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b55a4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b55a8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b55c4;                         // 0x006b55ac: bc1f 0x6b55c4
    v1 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b55b0: sltu $v1, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b55b4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b55b8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b55bc: mfc1 $v0, $f1
    v0 = v0 | s5;                                               // 0x006b55c0: or $v0, $v0, $s5
label_0x6b55c4:
    if (v1 == 0) goto label_0x6b5578;                           // 0x006b55c4: beqz $v1, 0x6b5578
    *(uint8_t*)(a0) = v0;                                       // 0x006b55c8: sb $v0, 0($a0)
    v0 = s4 + -0xd0;                                            // 0x006b55cc: addiu $v0, $s4, -0xd0
    at = 0x4eff << 16;                                          // 0x006b55d0: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b55d4: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b55d8: mtc1 $at, $f22
    s2 = 1 << 16;                                               // 0x006b55dc: lui $s2, 1
    s2 = s2 + v0;                                               // 0x006b55e0: addu $s2, $s2, $v0
    s2 = *(int32_t*)((s2) + 0x6ac);                             // 0x006b55e4: lw $s2, 0x6ac($s2)
    s0 = 0;                                                     // 0x006b55e8: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006b55ec: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b55f0: mtc1 $at, $f21
    s5 = 0x8000 << 16;                                          // 0x006b55f4: lui $s5, 0x8000
    at = 0x4f00 << 16;                                          // 0x006b55f8: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b55fc: mtc1 $at, $f20
    s3 = 0 | 0x8432;                                            // 0x006b5600: ori $s3, $zero, 0x8432
    /* nop */                                                   // 0x006b5604: nop 
label_0x6b5608:
    func_0071a158();  // 71a158                                 // 0x006b5608: jal 0x71a158
    /* nop */                                                   // 0x006b560c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b5610: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b5614: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006b5618: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006b561c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006b5620: nop 
    /* nop */                                                   // 0x006b5624: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b5628: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b562c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b5630: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5634: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b5638: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b5654;                         // 0x006b563c: bc1f 0x6b5654
    v1 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b5640: sltu $v1, $s3, $s0
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b5644: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b5648: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b564c: mfc1 $v0, $f1
    v0 = v0 | s5;                                               // 0x006b5650: or $v0, $v0, $s5
label_0x6b5654:
    if (v1 == 0) goto label_0x6b5608;                           // 0x006b5654: beqz $v1, 0x6b5608
    *(uint8_t*)(a0) = v0;                                       // 0x006b5658: sb $v0, 0($a0)
    s0 = s4 + -0xd0;                                            // 0x006b565c: addiu $s0, $s4, -0xd0
    a0 = 1 << 16;                                               // 0x006b5660: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b5664: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b5668: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b566c: lw $a0, 0x6d0($a0)
    v0 = 1 << 16;                                               // 0x006b5670: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b5674: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x720);                             // 0x006b5678: lw $v0, 0x720($v0)
    /* call function at address in v0 */                        // 0x006b567c: jalr $v0
    /* nop */                                                   // 0x006b5680: nop 
    a0 = 1 << 16;                                               // 0x006b5684: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b5688: addu $a0, $a0, $s0
    func_00114330();  // 114330                                 // 0x006b568c: jal 0x114330
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b5690: lw $a0, 0x6d0($a0)
    v0 = s1;                                                    // 0x006b5694: move $v0, $s1
label_0x6b5698:
    s0 = *(int64_t*)(sp);                                       // 0x006b5698: ld $s0, 0($sp)
label_0x6b569c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b569c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b56a0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b56a4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b56a8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b56ac: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b56b0: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x006b56b4: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x006b56b8: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x006b56bc: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x006b56c0: jr $ra
    sp = sp + 0x50;                                             // 0x006b56c4: addiu $sp, $sp, 0x50
}
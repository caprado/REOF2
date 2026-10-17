void func_00719898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00719898: addiu $sp, $sp, -0x70
    t4 = a2;                                                    // 0x0071989c: move $t4, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x007198a0: sd $s0, 0x30($sp)
    t3 = a1;                                                    // 0x007198a4: move $t3, $a1
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x007198a8: sd $s1, 0x38($sp)
    t2 = 0;                                                     // 0x007198ac: move $t2, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x007198b0: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x007198b4: sd $ra, 0x48($sp)
    *(float*)((sp) + 0x60) = FPU_F22;  // Store float           // 0x007198b8: swc1 $f22, 0x60($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x007198bc: swc1 $f21, 0x58($sp)
    if (t4 == 0) goto label_0x719998;                           // 0x007198c0: beqz $t4, 0x719998
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x007198c4: swc1 $f20, 0x50($sp)
    t1 = a0;                                                    // 0x007198c8: move $t1, $a0
    t0 = 0x14;                                                  // 0x007198cc: addiu $t0, $zero, 0x14
label_0x7198d0:
    v0 = ((unsigned)t2 < (unsigned)0x14) ? 1 : 0;               // 0x007198d0: sltiu $v0, $t2, 0x14
    if (v0 == 0) goto label_0x719920;                           // 0x007198d4: beqz $v0, 0x719920
    lo = (unsigned)t2 / (unsigned)t0; hi = (unsigned)t2 % (unsigned)t0;  // 0x007198d8: divu $zero, $t2, $t0
    if (t0 == 0) { /* break (trap) */ goto label_0x7198e4; }    // 0x007198dc: beqzl $t0, 0x7198e4
    /* (delay slot executed only when the branch above is taken) */  // 0x007198e0: break 0, 7
label_0x7198e4:
    a1 = *(uint8_t*)(t1);                                       // 0x007198e4: lbu $a1, 0($t1)
    v1 = lo;                                                    // 0x007198e8: mflo $v1
    a0 = hi;                                                    // 0x007198ec: mfhi $a0
    v1 = v1 & 1;                                                // 0x007198f0: andi $v1, $v1, 1
    a2 = t3 + a0;                                               // 0x007198f4: addu $a2, $t3, $a0
    v0 = v1 << 2;                                               // 0x007198f8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x007198fc: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00719900: sll $v0, $v0, 2
    a0 = a0 + v0;                                               // 0x00719904: addu $a0, $a0, $v0
    v1 = sp + a0;                                               // 0x00719908: addu $v1, $sp, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x0071990c: sb $a1, 0($v1)
    v0 = *(uint8_t*)(a2);                                       // 0x00719910: lbu $v0, 0($a2)
    a1 = a1 ^ v0;                                               // 0x00719914: xor $a1, $a1, $v0
    goto label_0x719988;                                        // 0x00719918: b 0x719988
    *(uint8_t*)(t1) = a1;                                       // 0x0071991c: sb $a1, 0($t1)
label_0x719920:
    if (t0 == 0) { /* break (trap) */ goto label_0x719928; }    // 0x00719920: beqzl $t0, 0x719928
    /* (delay slot executed only when the branch above is taken) */  // 0x00719924: break 0, 7
label_0x719928:
    a2 = *(uint8_t*)(t1);                                       // 0x00719928: lbu $a2, 0($t1)
    v1 = lo;                                                    // 0x0071992c: mflo $v1
    a3 = hi;                                                    // 0x00719930: mfhi $a3
    a1 = v1 & 1;                                                // 0x00719934: andi $a1, $v1, 1
    v1 = v1 + 1;                                                // 0x00719938: addiu $v1, $v1, 1
    v0 = a1 << 2;                                               // 0x0071993c: sll $v0, $a1, 2
    v1 = v1 & 1;                                                // 0x00719940: andi $v1, $v1, 1
    v0 = v0 + a1;                                               // 0x00719944: addu $v0, $v0, $a1
    a1 = t3 + a3;                                               // 0x00719948: addu $a1, $t3, $a3
    v0 = v0 << 2;                                               // 0x0071994c: sll $v0, $v0, 2
    a0 = v1 << 2;                                               // 0x00719950: sll $a0, $v1, 2
    v0 = a3 + v0;                                               // 0x00719954: addu $v0, $a3, $v0
    a0 = a0 + v1;                                               // 0x00719958: addu $a0, $a0, $v1
    v1 = sp + v0;                                               // 0x0071995c: addu $v1, $sp, $v0
    a0 = a0 << 2;                                               // 0x00719960: sll $a0, $a0, 2
    *(uint8_t*)(v1) = a2;                                       // 0x00719964: sb $a2, 0($v1)
    v0 = *(uint8_t*)(a1);                                       // 0x00719968: lbu $v0, 0($a1)
    a3 = a3 + a0;                                               // 0x0071996c: addu $a3, $a3, $a0
    v1 = sp + a3;                                               // 0x00719970: addu $v1, $sp, $a3
    a2 = a2 ^ v0;                                               // 0x00719974: xor $a2, $a2, $v0
    *(uint8_t*)(t1) = a2;                                       // 0x00719978: sb $a2, 0($t1)
    v0 = *(uint8_t*)(v1);                                       // 0x0071997c: lbu $v0, 0($v1)
    a2 = a2 ^ v0;                                               // 0x00719980: xor $a2, $a2, $v0
    *(uint8_t*)(t1) = a2;                                       // 0x00719984: sb $a2, 0($t1)
label_0x719988:
    t2 = t2 + 1;                                                // 0x00719988: addiu $t2, $t2, 1
    v0 = ((unsigned)t2 < (unsigned)t4) ? 1 : 0;                 // 0x0071998c: sltu $v0, $t2, $t4
    if (v0 != 0) goto label_0x7198d0;                           // 0x00719990: bnez $v0, 0x7198d0
    t1 = t1 + 1;                                                // 0x00719994: addiu $t1, $t1, 1
label_0x719998:
    at = 0x4eff << 16;                                          // 0x00719998: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x0071999c: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x007199a0: mtc1 $at, $f22
    s2 = sp;                                                    // 0x007199a4: move $s2, $sp
    at = 0x4380 << 16;                                          // 0x007199a8: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x007199ac: mtc1 $at, $f21
    s0 = 0;                                                     // 0x007199b0: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x007199b4: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x007199b8: mtc1 $at, $f20
    s1 = 0x8000 << 16;                                          // 0x007199bc: lui $s1, 0x8000
label_0x7199c0:
    func_0071a158();  // 71a158                                 // 0x007199c0: jal 0x71a158
    /* nop */                                                   // 0x007199c4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007199c8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007199cc: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x007199d0: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x007199d4: addiu $s0, $s0, 1
    /* nop */                                                   // 0x007199d8: nop 
    /* nop */                                                   // 0x007199dc: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x007199e0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x007199e4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007199e8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x007199ec: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x007199f0: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x719a0c;                         // 0x007199f4: bc1f 0x719a0c
    v1 = (s0 < 0x14) ? 1 : 0;                                   // 0x007199f8: slti $v1, $s0, 0x14
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x007199fc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x00719a00: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00719a04: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x00719a08: or $v0, $v0, $s1
label_0x719a0c:
    if (v1 != 0) goto label_0x7199c0;                           // 0x00719a0c: bnez $v1, 0x7199c0
    *(uint8_t*)(a0) = v0;                                       // 0x00719a10: sb $v0, 0($a0)
    at = 0x4eff << 16;                                          // 0x00719a14: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x00719a18: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x00719a1c: mtc1 $at, $f22
    s2 = sp + 0x14;                                             // 0x00719a20: addiu $s2, $sp, 0x14
    at = 0x4380 << 16;                                          // 0x00719a24: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x00719a28: mtc1 $at, $f21
    s0 = 0;                                                     // 0x00719a2c: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x00719a30: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x00719a34: mtc1 $at, $f20
    s1 = 0x8000 << 16;                                          // 0x00719a38: lui $s1, 0x8000
    /* nop */                                                   // 0x00719a3c: nop 
label_0x719a40:
    func_0071a158();  // 71a158                                 // 0x00719a40: jal 0x71a158
    /* nop */                                                   // 0x00719a44: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00719a48: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00719a4c: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x00719a50: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x00719a54: addiu $s0, $s0, 1
    /* nop */                                                   // 0x00719a58: nop 
    /* nop */                                                   // 0x00719a5c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x00719a60: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x00719a64: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00719a68: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x00719a6c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00719a70: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x719a8c;                         // 0x00719a74: bc1f 0x719a8c
    v1 = (s0 < 0x14) ? 1 : 0;                                   // 0x00719a78: slti $v1, $s0, 0x14
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x00719a7c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x00719a80: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00719a84: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x00719a88: or $v0, $v0, $s1
label_0x719a8c:
    if (v1 != 0) goto label_0x719a40;                           // 0x00719a8c: bnez $v1, 0x719a40
    *(uint8_t*)(a0) = v0;                                       // 0x00719a90: sb $v0, 0($a0)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00719a94: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x00719a98: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00719a9c: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00719aa0: ld $ra, 0x48($sp)
    FPU_F22 = *(float*)((sp) + 0x60);  // Load float            // 0x00719aa4: lwc1 $f22, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x00719aa8: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x00719aac: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x00719ab0: jr $ra
    sp = sp + 0x70;                                             // 0x00719ab4: addiu $sp, $sp, 0x70
}
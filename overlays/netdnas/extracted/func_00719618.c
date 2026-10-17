void func_00719618() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00719618: addiu $sp, $sp, -0x40
    *(float*)((sp) + 0x30) = FPU_F22;  // Store float           // 0x0071961c: swc1 $f22, 0x30($sp)
    *(float*)((sp) + 0x28) = FPU_F21;  // Store float           // 0x00719620: swc1 $f21, 0x28($sp)
    *(float*)((sp) + 0x20) = FPU_F20;  // Store float           // 0x00719624: swc1 $f20, 0x20($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00719628: sd $ra, 0x18($sp)
    at = 0x4eff << 16;                                          // 0x0071962c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x00719630: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x00719634: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x00719638: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x0071963c: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x00719640: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x00719644: mtc1 $at, $f20
    *(uint64_t*)(sp) = s0;                                      // 0x00719648: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x0071964c: move $s0, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00719650: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00719654: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00719658: sd $s2, 0x10($sp)
    s2 = 0x8000 << 16;                                          // 0x0071965c: lui $s2, 0x8000
label_0x719660:
    func_0071a158();  // 71a158                                 // 0x00719660: jal 0x71a158
    /* nop */                                                   // 0x00719664: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00719668: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0071966c: cvt.s.w $f0, $f0
    a0 = s1 + s0;                                               // 0x00719670: addu $a0, $s1, $s0
    s0 = s0 + 1;                                                // 0x00719674: addiu $s0, $s0, 1
    /* nop */                                                   // 0x00719678: nop 
    /* nop */                                                   // 0x0071967c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x00719680: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x00719684: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00719688: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071968c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00719690: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x7196ac;                         // 0x00719694: bc1f 0x7196ac
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x00719698: slti $v1, $s0, 0x10
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x0071969c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x007196a0: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x007196a4: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x007196a8: or $v0, $v0, $s2
label_0x7196ac:
    if (v1 != 0) goto label_0x719660;                           // 0x007196ac: bnez $v1, 0x719660
    *(uint8_t*)(a0) = v0;                                       // 0x007196b0: sb $v0, 0($a0)
    v0 = 0x75 << 16;                                            // 0x007196b4: lui $v0, 0x75
    a2 = 0;                                                     // 0x007196b8: move $a2, $zero
    a3 = 0x0074abc8;  // v0 + -0x5438                           // 0x007196bc: addiu $a3, $v0, -0x5438
label_0x7196c0:
    a1 = s1 + a2;                                               // 0x007196c0: addu $a1, $s1, $a2
    v0 = a2 + a3;                                               // 0x007196c4: addu $v0, $a2, $a3
    a0 = *(uint8_t*)(v0);                                       // 0x007196c8: lbu $a0, 0($v0)
    a2 = a2 + 1;                                                // 0x007196cc: addiu $a2, $a2, 1
    v0 = *(uint8_t*)(a1);                                       // 0x007196d0: lbu $v0, 0($a1)
    v1 = (a2 < 0x10) ? 1 : 0;                                   // 0x007196d4: slti $v1, $a2, 0x10
    v0 = v0 ^ a0;                                               // 0x007196d8: xor $v0, $v0, $a0
    if (v1 != 0) goto label_0x7196c0;                           // 0x007196dc: bnez $v1, 0x7196c0
    *(uint8_t*)(a1) = v0;                                       // 0x007196e0: sb $v0, 0($a1)
    s0 = *(int64_t*)(sp);                                       // 0x007196e4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007196e8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007196ec: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x007196f0: ld $ra, 0x18($sp)
    FPU_F22 = *(float*)((sp) + 0x30);  // Load float            // 0x007196f4: lwc1 $f22, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 0x28);  // Load float            // 0x007196f8: lwc1 $f21, 0x28($sp)
    FPU_F20 = *(float*)((sp) + 0x20);  // Load float            // 0x007196fc: lwc1 $f20, 0x20($sp)
    return;                                                     // 0x00719700: jr $ra
    sp = sp + 0x40;                                             // 0x00719704: addiu $sp, $sp, 0x40
}
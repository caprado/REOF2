void func_001261d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001261d0: addiu $sp, $sp, -0x40
    *(float*)((sp) + 0x38) = FPU_F22;  // Store float           // 0x001261d4: swc1 $f22, 0x38($sp)
    at = 0x4000 << 16;                                          // 0x001261d8: lui $at, 0x4000
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x001261dc: mtc1 $at, $f22
    *(float*)((sp) + 0x28) = FPU_F20;  // Store float           // 0x001261e0: swc1 $f20, 0x28($sp)
    /* nop */                                                   // 0x001261e4: nop 
    /* nop */                                                   // 0x001261e8: nop 
    FPU_F20 = sqrtf(FPU_F0);                                    // 0x001261ec: sqrt.s $f20, $f0
    *(uint64_t*)(sp) = s0;                                      // 0x001261f0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001261f4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001261f8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001261fc: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x00126200: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00126204: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00126208: move $s3, $a2
    *(float*)((sp) + 0x30) = FPU_F21;  // Store float           // 0x0012620c: swc1 $f21, 0x30($sp)
    s0 = a0;                                                    // 0x00126210: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00126214: sd $ra, 0x20($sp)
    FPU_F12 = FPU_F22;                                          // 0x00126218: mov.s $f12, $f22
    FPU_cond = (FPU_F20 == FPU_F20);                            // 0x0012621c: c.eq.s $f20, $f20
    if (FPU_cond) goto label_0x126234;                          // 0x00126220: bc1t 0x126234
    FPU_F21 = FPU_F20;                                          // 0x00126224: mov.s $f21, $f20
    func_001223c8();  // 1223c8                                 // 0x00126228: jal 0x1223c8
    /* nop */                                                   // 0x0012622c: nop 
    FPU_F21 = FPU_F0;                                           // 0x00126230: mov.s $f21, $f0
label_0x126234:
    FPU_F12 = s0;  // move to FPU (bit copy)                    // 0x00126234: mtc1 $s0, $f12
    FPU_F12 = (float)(int32_t)FPU_F12;  // int -> float         // 0x00126238: cvt.s.w $f12, $f12
    at = 0x40c9 << 16;                                          // 0x0012623c: lui $at, 0x40c9
    at = 0x40c90fda;  // at | 0xfda                             // 0x00126240: ori $at, $at, 0xfda
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x00126244: mtc1 $at, $f0
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x00126248: mtc1 $s1, $f1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0012624c: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x00126250: mul.s $f12, $f12, $f0
    /* nop */                                                   // 0x00126254: nop 
    /* nop */                                                   // 0x00126258: nop 
    FPU_F12 = FPU_F12 / FPU_F1;                                 // 0x0012625c: div.s $f12, $f12, $f1
    func_00122090();  // 122090                                 // 0x00126260: jal 0x122090
    /* nop */                                                   // 0x00126264: nop 
    FPU_F12 = FPU_F22;                                          // 0x00126268: mov.s $f12, $f22
    FPU_F1 = FPU_F20;                                           // 0x0012626c: mov.s $f1, $f20
    FPU_cond = (FPU_F1 == FPU_F1);                              // 0x00126270: c.eq.s $f1, $f1
    if (FPU_cond) goto label_0x126288;                          // 0x00126274: bc1t 0x126288
    FPU_F21 = FPU_F21 - FPU_F0;                                 // 0x00126278: sub.s $f21, $f21, $f0
    func_001223c8();  // 1223c8                                 // 0x0012627c: jal 0x1223c8
    /* nop */                                                   // 0x00126280: nop 
    FPU_F1 = FPU_F0;                                            // 0x00126284: mov.s $f1, $f0
label_0x126288:
    at = 0x3f80 << 16;                                          // 0x00126288: lui $at, 0x3f80
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x0012628c: mtc1 $at, $f0
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x00126290: sub.s $f20, $f1, $f0
    FPU_F0 = FPU_F21 - FPU_F20;                                 // 0x00126294: sub.s $f0, $f21, $f20
    FPU_F12 = FPU_F21 + FPU_F20;                                // 0x00126298: add.s $f12, $f21, $f20
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x0012629c: mul.s $f12, $f12, $f0
    /* nop */                                                   // 0x001262a0: nop 
    /* nop */                                                   // 0x001262a4: nop 
    FPU_F0 = sqrtf(FPU_F0);                                     // 0x001262a8: sqrt.s $f0, $f0
    FPU_cond = (FPU_F0 == FPU_F0);                              // 0x001262ac: c.eq.s $f0, $f0
    if (FPU_cond) { FPU_F0 = FPU_F21 - FPU_F0; goto label_0x1262c4; }  // 0x001262b0: bc1tl 0x1262c4
    /* (delay slot executed only when the branch above is taken) */  // 0x001262b4: sub.s $f0, $f21, $f0
    func_001223c8();  // 1223c8                                 // 0x001262b8: jal 0x1223c8
    /* nop */                                                   // 0x001262bc: nop 
    FPU_F0 = FPU_F21 - FPU_F0;                                  // 0x001262c0: sub.s $f0, $f21, $f0
label_0x1262c4:
    FPU_F21 = *(float*)((sp) + 0x30);  // Load float            // 0x001262c4: lwc1 $f21, 0x30($sp)
    at = 0x4580 << 16;                                          // 0x001262c8: lui $at, 0x4580
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x001262cc: mtc1 $at, $f3
    s0 = *(int64_t*)(sp);                                       // 0x001262d0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001262d4: ld $s1, 8($sp)
    /* nop */                                                   // 0x001262d8: nop 
    /* nop */                                                   // 0x001262dc: nop 
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x001262e0: div.s $f0, $f0, $f20
    FPU_F20 = *(float*)((sp) + 0x28);  // Load float            // 0x001262e4: lwc1 $f20, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001262e8: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 0x38);  // Load float            // 0x001262ec: lwc1 $f22, 0x38($sp)
    FPU_F1 = -FPU_F0;                                           // 0x001262f0: neg.s $f1, $f0
    FPU_F2 = FPU_F0 + FPU_F0;                                   // 0x001262f4: add.s $f2, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x001262f8: mul.s $f1, $f1, $f0
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x001262fc: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x00126300: mul.s $f1, $f1, $f3
    FPU_F0 = (int32_t)FPU_F2;  // float -> int                  // 0x00126304: cvt.w.s $f0, $f2
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00126308: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x0012630c: cvt.w.s $f0, $f1
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00126310: mfc1 $v1, $f0
    *(uint16_t*)(s3) = v0;                                      // 0x00126314: sh $v0, 0($s3)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00126318: ld $s3, 0x18($sp)
    *(uint16_t*)(s2) = v1;                                      // 0x0012631c: sh $v1, 0($s2)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00126320: ld $s2, 0x10($sp)
    return;                                                     // 0x00126324: jr $ra
    sp = sp + 0x40;                                             // 0x00126328: addiu $sp, $sp, 0x40
}
/** @category utility/math @status complete @author caprado */
void func_003441c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x003441c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x003441c4: sd $ra, 0x30($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x003441c8: mtc1 $zero, $f1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x003441cc: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x003441d0: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x003441d4: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x003441d8: swc1 $f20, 0($sp)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x003441dc: lwc1 $f2, 0($a1)
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x003441e0: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x3441fc;                          // 0x003441e4: bc1t 0x3441fc
    s0 = a1;                                                    // 0x003441e8: move $s0, $a1
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x003441ec: lwc1 $f0, 8($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x003441f0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x34431c;                         // 0x003441f4: bc1f 0x34431c
    /* nop */                                                   // 0x003441f8: nop 
label_0x3441fc:
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x003441fc: mtc1 $zero, $f20
    /* nop */                                                   // 0x00344200: nop 
    FPU_cond = (FPU_F2 < FPU_F20);                              // 0x00344204: c.lt.s $f2, $f20
    if (!FPU_cond) goto label_0x344244;                         // 0x00344208: bc1f 0x344244
    /* nop */                                                   // 0x0034420c: nop 
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00344210: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00344214: sub.s $f0, $f0, $f2
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x00344218: c.eq.s $f20, $f0
    if (FPU_cond) goto label_0x344244;                          // 0x0034421c: bc1t 0x344244
    /* nop */                                                   // 0x00344220: nop 
    /* nop */                                                   // 0x00344224: nop 
    /* nop */                                                   // 0x00344228: nop 
    FPU_F12 = FPU_F2 / FPU_F0;                                  // 0x0034422c: div.s $f12, $f2, $f0
    /* nop */                                                   // 0x00344230: nop 
    /* nop */                                                   // 0x00344234: nop 
    func_00191e50();  // 191e50                                 // 0x00344238: jal 0x191e50
    /* nop */                                                   // 0x0034423c: nop 
    FPU_F20 = FPU_F0;                                           // 0x00344240: mov.s $f20, $f0
label_0x344244:
    FPU_F2 = *(float*)((s0) + 8);  // Load float                // 0x00344244: lwc1 $f2, 8($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00344248: mtc1 $zero, $f1
    /* nop */                                                   // 0x0034424c: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x00344250: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x34429c;                         // 0x00344254: bc1f 0x34429c
    /* nop */                                                   // 0x00344258: nop 
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x0034425c: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00344260: sub.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00344264: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x34429c;                          // 0x00344268: bc1t 0x34429c
    /* nop */                                                   // 0x0034426c: nop 
    /* nop */                                                   // 0x00344270: nop 
    /* nop */                                                   // 0x00344274: nop 
    FPU_F12 = FPU_F2 / FPU_F0;                                  // 0x00344278: div.s $f12, $f2, $f0
    /* nop */                                                   // 0x0034427c: nop 
    /* nop */                                                   // 0x00344280: nop 
    func_00191e50();  // 191e50                                 // 0x00344284: jal 0x191e50
    /* nop */                                                   // 0x00344288: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0034428c: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x34429c;                         // 0x00344290: bc1f 0x34429c
    /* nop */                                                   // 0x00344294: nop 
    FPU_F20 = FPU_F0;                                           // 0x00344298: mov.s $f20, $f0
label_0x34429c:
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0034429c: lwc1 $f1, 0($s1)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x003442a0: lwc1 $f2, 0($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x003442a4: mtc1 $zero, $f0
    /* nop */                                                   // 0x003442a8: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x003442ac: sub.s $f1, $f1, $f2
    FPU_F1 = FPU_F20 * FPU_F1;                                  // 0x003442b0: mul.s $f1, $f20, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x003442b4: add.s $f1, $f2, $f1
    *(float*)(s0) = FPU_F1;  // Store float                     // 0x003442b8: swc1 $f1, 0($s0)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x003442bc: lwc1 $f1, 4($s1)
    FPU_F2 = *(float*)((s0) + 4);  // Load float                // 0x003442c0: lwc1 $f2, 4($s0)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x003442c4: sub.s $f1, $f1, $f2
    FPU_F1 = FPU_F20 * FPU_F1;                                  // 0x003442c8: mul.s $f1, $f20, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x003442cc: add.s $f1, $f2, $f1
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x003442d0: swc1 $f1, 4($s0)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x003442d4: lwc1 $f1, 8($s1)
    FPU_F2 = *(float*)((s0) + 8);  // Load float                // 0x003442d8: lwc1 $f2, 8($s0)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x003442dc: sub.s $f1, $f1, $f2
    FPU_F1 = FPU_F20 * FPU_F1;                                  // 0x003442e0: mul.s $f1, $f20, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x003442e4: add.s $f1, $f2, $f1
    *(float*)((s0) + 8) = FPU_F1;  // Store float               // 0x003442e8: swc1 $f1, 8($s0)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x003442ec: lwc1 $f1, 0($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x003442f0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x344300;                         // 0x003442f4: bc1f 0x344300
    /* nop */                                                   // 0x003442f8: nop 
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x003442fc: swc1 $f0, 0($s0)
label_0x344300:
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x00344300: lwc1 $f1, 8($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00344304: mtc1 $zero, $f0
    /* nop */                                                   // 0x00344308: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0034430c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x34431c;                         // 0x00344310: bc1f 0x34431c
    /* nop */                                                   // 0x00344314: nop 
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00344318: swc1 $f0, 8($s0)
label_0x34431c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034431c: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00344320: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00344324: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00344328: lq $s0, 0x10($sp)
    return;                                                     // 0x0034432c: jr $ra
    sp = sp + 0x40;                                             // 0x00344330: addiu $sp, $sp, 0x40
}
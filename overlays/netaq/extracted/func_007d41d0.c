void func_007d41d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d41d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d41d4: sd $ra, 0x10($sp)
    func_001afb50();  // 1afb50                                 // 0x007d41d8: jal 0x1afb50
    *(vec128_t*)(sp) = s0;                                      // 0x007d41dc: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x7d4358;                           // 0x007d41e0: beqz $v0, 0x7d4358
    at = 0x31 << 16;                                            // 0x007d41e4: lui $at, 0x31
    v1 = g_003137da;  // Global at 0x003137da                   // 0x007d41e8: lbu $v1, 0x37da($at)
    if (v1 == 0) goto label_0x7d4358;                           // 0x007d41ec: beqz $v1, 0x7d4358
    s0 = 0x7d << 16;                                            // 0x007d41f0: lui $s0, 0x7d
    func_001ac000();  // 1ac000                                 // 0x007d41f4: jal 0x1ac000
    s0 = 0x007d7f70;  // s0 + 0x7f70                            // 0x007d41f8: addiu $s0, $s0, 0x7f70
    at = 0x7d << 16;                                            // 0x007d41fc: lui $at, 0x7d
    v1 = g_007d7fac;  // Global at 0x007d7fac                   // 0x007d4200: lw $v1, 0x7fac($at)
    if (v0 == v1) goto label_0x7d4358;                          // 0x007d4204: beq $v0, $v1, 0x7d4358
    /* nop */                                                   // 0x007d4208: nop 
    g_007d7fac = v0;  // Global at 0x007d7fac                   // 0x007d420c: sw $v0, 0x3c($s0)
    v1 = g_007d7f70;  // Global at 0x007d7f70                   // 0x007d4210: lbu $v1, 0($s0)
    v0 = 2;                                                     // 0x007d4214: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7d424c;                          // 0x007d4218: beq $v1, $v0, 0x7d424c
    at = 0x7d << 16;                                            // 0x007d421c: lui $at, 0x7d
    v0 = 1;                                                     // 0x007d4220: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7d423c;                          // 0x007d4224: beq $v1, $v0, 0x7d423c
    /* nop */                                                   // 0x007d4228: nop 
    if (v1 == 0) goto label_0x7d4350;                           // 0x007d422c: beqz $v1, 0x7d4350
    /* nop */                                                   // 0x007d4230: nop 
    goto label_0x7d4350;                                        // 0x007d4234: b 0x7d4350
    /* nop */                                                   // 0x007d4238: nop 
label_0x7d423c:
    func_001cbd10();  // 1cbd10                                 // 0x007d423c: jal 0x1cbd10
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4240: lw $a0, -0x6580($gp)
    goto label_0x7d4350;                                        // 0x007d4244: b 0x7d4350
    /* nop */                                                   // 0x007d4248: nop 
label_0x7d424c:
    v0 = g_007d7f74;  // Global at 0x007d7f74                   // 0x007d424c: lb $v0, 0x7f74($at)
    if (v0 == 0) goto label_0x7d4350;                           // 0x007d4250: beqz $v0, 0x7d4350
    /* nop */                                                   // 0x007d4254: nop 
    func_001ac000();  // 1ac000                                 // 0x007d4258: jal 0x1ac000
    /* nop */                                                   // 0x007d425c: nop 
    g_007d7fbc = v0;  // Global at 0x007d7fbc                   // 0x007d4260: sw $v0, 0x4c($s0)
    v1 = g_007d7fc0;  // Global at 0x007d7fc0                   // 0x007d4264: lw $v1, 0x50($s0)
    v0 = g_007d7fb0;  // Global at 0x007d7fb0                   // 0x007d4268: lw $v0, 0x40($s0)
    v0 = v1 + v0;                                               // 0x007d426c: addu $v0, $v1, $v0
    g_007d7fc0 = v0;  // Global at 0x007d7fc0                   // 0x007d4270: sw $v0, 0x50($s0)
    v1 = g_007d7fc4;  // Global at 0x007d7fc4                   // 0x007d4274: lw $v1, 0x54($s0)
    v0 = g_007d7fb4;  // Global at 0x007d7fb4                   // 0x007d4278: lw $v0, 0x44($s0)
    v0 = v1 + v0;                                               // 0x007d427c: addu $v0, $v1, $v0
    g_007d7fc4 = v0;  // Global at 0x007d7fc4                   // 0x007d4280: sw $v0, 0x54($s0)
    g_007d7fb0 = 0;  // Global at 0x007d7fb0                    // 0x007d4284: sw $zero, 0x40($s0)
    g_007d7fb4 = 0;  // Global at 0x007d7fb4                    // 0x007d4288: sw $zero, 0x44($s0)
    v1 = g_007d7fbc;  // Global at 0x007d7fbc                   // 0x007d428c: lw $v1, 0x4c($s0)
    v0 = g_007d7fb8;  // Global at 0x007d7fb8                   // 0x007d4290: lw $v0, 0x48($s0)
    v0 = v1 - v0;                                               // 0x007d4294: subu $v0, $v1, $v0
    v0 = ((unsigned)v0 < (unsigned)0xe10) ? 1 : 0;              // 0x007d4298: sltiu $v0, $v0, 0xe10
    if (v0 != 0) goto label_0x7d42c0;                           // 0x007d429c: bnez $v0, 0x7d42c0
    /* nop */                                                   // 0x007d42a0: nop 
    g_007d7fb8 = v1;  // Global at 0x007d7fb8                   // 0x007d42a4: sw $v1, 0x48($s0)
    v0 = g_007d7fc0;  // Global at 0x007d7fc0                   // 0x007d42a8: lw $v0, 0x50($s0)
    g_007d7fc8 = v0;  // Global at 0x007d7fc8                   // 0x007d42ac: sw $v0, 0x58($s0)
    v0 = g_007d7fc4;  // Global at 0x007d7fc4                   // 0x007d42b0: lw $v0, 0x54($s0)
    g_007d7fcc = v0;  // Global at 0x007d7fcc                   // 0x007d42b4: sw $v0, 0x5c($s0)
    g_007d7fc0 = 0;  // Global at 0x007d7fc0                    // 0x007d42b8: sw $zero, 0x50($s0)
    g_007d7fc4 = 0;  // Global at 0x007d7fc4                    // 0x007d42bc: sw $zero, 0x54($s0)
label_0x7d42c0:
    func_001cc0d0();  // 1cc0d0                                 // 0x007d42c0: jal 0x1cc0d0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d42c4: lw $a0, -0x6580($gp)
    v0 = 0x4f00 << 16;                                          // 0x007d42c8: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007d42cc: mtc1 $v0, $f1
    /* nop */                                                   // 0x007d42d0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007d42d4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7d42f0;                          // 0x007d42d8: bc1t 0x7d42f0
    *(float*)((gp) + -0x5bcc) = FPU_F0;  // Store float         // 0x007d42dc: swc1 $f0, -0x5bcc($gp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d42e0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d42e4: mfc1 $v1, $f0
    goto label_0x7d430c;                                        // 0x007d42e8: b 0x7d430c
    g_007d7f7c = v1;  // Global at 0x007d7f7c                   // 0x007d42ec: sw $v1, 0xc($s0)
label_0x7d42f0:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x007d42f0: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x007d42f4: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d42f8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d42fc: mfc1 $v1, $f0
    /* nop */                                                   // 0x007d4300: nop 
    v1 = v1 | v0;                                               // 0x007d4304: or $v1, $v1, $v0
    g_007d7f7c = v1;  // Global at 0x007d7f7c                   // 0x007d4308: sw $v1, 0xc($s0)
label_0x7d430c:
    v0 = g_007d7f78;  // Global at 0x007d7f78                   // 0x007d430c: lw $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x007d4310: addiu $v0, $v0, 1
    g_007d7f78 = v0;  // Global at 0x007d7f78                   // 0x007d4314: sw $v0, 8($s0)
    func_001cbd10();  // 1cbd10                                 // 0x007d4318: jal 0x1cbd10
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d431c: lw $a0, -0x6580($gp)
    func_001cc010();  // 1cc010                                 // 0x007d4320: jal 0x1cc010
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4324: lw $a0, -0x6580($gp)
    g_007d7f73 = v0;  // Global at 0x007d7f73                   // 0x007d4328: sb $v0, 3($s0)
    g_007d7f94 = 0;  // Global at 0x007d7f94                    // 0x007d432c: sw $zero, 0x24($s0)
    func_007d4540();  // 7d4540                                 // 0x007d4330: jal 0x7d4540
    g_007d7f98 = 0;  // Global at 0x007d7f98                    // 0x007d4334: sw $zero, 0x28($s0)
    at = 0x7d << 16;                                            // 0x007d4338: lui $at, 0x7d
    v0 = g_007d7f74;  // Global at 0x007d7f74                   // 0x007d433c: lb $v0, 0x7f74($at)
    if (v0 == 0) goto label_0x7d4350;                           // 0x007d4340: beqz $v0, 0x7d4350
    a0 = 1;                                                     // 0x007d4344: addiu $a0, $zero, 1
    func_007d4700();  // 7d4700                                 // 0x007d4348: jal 0x7d4700
    /* nop */                                                   // 0x007d434c: nop 
label_0x7d4350:
    func_007d4860();  // 7d4860                                 // 0x007d4350: jal 0x7d4860
    /* nop */                                                   // 0x007d4354: nop 
label_0x7d4358:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d4358: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d435c: lq $s0, 0($sp)
    return;                                                     // 0x007d4360: jr $ra
    sp = sp + 0x20;                                             // 0x007d4364: addiu $sp, $sp, 0x20
}
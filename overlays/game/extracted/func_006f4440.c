void func_006f4440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f4440: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006f4444: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f4448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f444c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f4450: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f4534;                          // 0x006f4454: beq $a1, $v1, 0x6f4534
    s0 = a0;                                                    // 0x006f4458: move $s0, $a0
    v1 = 1;                                                     // 0x006f445c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f44ac;                          // 0x006f4460: beq $a1, $v1, 0x6f44ac
    /* nop */                                                   // 0x006f4464: nop 
    if (a1 == 0) goto label_0x6f4478;                           // 0x006f4468: beqz $a1, 0x6f4478
    v1 = a1 + 1;                                                // 0x006f446c: addiu $v1, $a1, 1
    goto label_0x6f45ac;                                        // 0x006f4470: b 0x6f45ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f4474: ld $ra, 0x10($sp)
label_0x6f4478:
    v0 = 0x41a0 << 16;                                          // 0x006f4478: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f447c: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4480: mtc1 $v0, $f12
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x006f4484: lwc1 $f0, -0x7f58($gp)
    a1 = 0x1a;                                                  // 0x006f4488: addiu $a1, $zero, 0x1a
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006f448c: swc1 $f0, 0xd0($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006f4490: sw $zero, 0xcc($s0)
    func_006f7500();  // 6f7500                                 // 0x006f4494: jal 0x6f7500
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006f4498: sw $zero, 0xd4($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f449c: jal 0x55efb0
    a0 = s0;                                                    // 0x006f44a0: move $a0, $s0
    goto label_0x6f45a8;                                        // 0x006f44a4: b 0x6f45a8
    /* nop */                                                   // 0x006f44a8: nop 
label_0x6f44ac:
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x006f44ac: lwc1 $f1, 0xd1c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f44b0: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f44b4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f44b8: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006f44bc: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x006f44c0: lwc1 $f0, 0xd1c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f44c4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x006f44c8: swc1 $f0, 0xd1c($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x006f44cc: lwc1 $f1, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f44d0: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f44d4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6f44e4;                         // 0x006f44d8: bc1f 0x6f44e4
    v0 = 0x3f80 << 16;                                          // 0x006f44dc: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f44e0: swc1 $f1, 0x3c($s0)
label_0x6f44e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f44e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f44e8: jal 0x55eb00
    a0 = s0;                                                    // 0x006f44ec: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f44f0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006f44f4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f44f8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f45a8;                          // 0x006f44fc: bne $a0, $v1, 0x6f45a8
    /* nop */                                                   // 0x006f4500: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f4504: lbu $v1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006f4508: lui $v0, 0x41a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f450c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006f4510: move $a0, $s0
    a1 = 7;                                                     // 0x006f4514: addiu $a1, $zero, 7
    v0 = v1 + 1;                                                // 0x006f4518: addiu $v0, $v1, 1
    func_006f7500();  // 6f7500                                 // 0x006f451c: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f4520: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f4524: jal 0x55efb0
    a0 = s0;                                                    // 0x006f4528: move $a0, $s0
    goto label_0x6f45a8;                                        // 0x006f452c: b 0x6f45a8
    /* nop */                                                   // 0x006f4530: nop 
label_0x6f4534:
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x006f4534: lwc1 $f1, 0xd1c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f4538: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f453c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f4540: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006f4544: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x006f4548: lwc1 $f0, 0xd1c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f454c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x006f4550: swc1 $f0, 0xd1c($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x006f4554: lwc1 $f1, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f4558: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f455c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6f456c;                         // 0x006f4560: bc1f 0x6f456c
    /* nop */                                                   // 0x006f4564: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f4568: swc1 $f1, 0x3c($s0)
label_0x6f456c:
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x006f456c: lwc1 $f1, 0xd1c($s0)
    v0 = 0x3f80 << 16;                                          // 0x006f4570: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f4574: mtc1 $v0, $f0
    /* nop */                                                   // 0x006f4578: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f457c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f459c;                          // 0x006f4580: bc1t 0x6f459c
    v0 = 0x3f80 << 16;                                          // 0x006f4584: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x006f4588: move $a0, $s0
    a1 = 1;                                                     // 0x006f458c: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f4590: jal 0x6f7030
    a2 = 8;                                                     // 0x006f4594: addiu $a2, $zero, 8
    v0 = 0x3f80 << 16;                                          // 0x006f4598: lui $v0, 0x3f80
label_0x6f459c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f459c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f45a0: jal 0x55eb00
    a0 = s0;                                                    // 0x006f45a4: move $a0, $s0
label_0x6f45a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f45a8: ld $ra, 0x10($sp)
label_0x6f45ac:
    s0 = *(vec128_t*)(sp);                                      // 0x006f45ac: lq $s0, 0($sp)
    return;                                                     // 0x006f45b0: jr $ra
    sp = sp + 0x20;                                             // 0x006f45b4: addiu $sp, $sp, 0x20
}
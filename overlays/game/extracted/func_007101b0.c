void func_007101b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007101b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007101b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007101b8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007101bc: move $s0, $a0
    if (s0 == 0) goto label_0x7102a0;                           // 0x007101c0: beqz $s0, 0x7102a0
    /* nop */                                                   // 0x007101c4: nop 
    v1 = *(int8_t*)(s0);                                        // 0x007101c8: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x7102a0;                           // 0x007101cc: beqz $v1, 0x7102a0
    /* nop */                                                   // 0x007101d0: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x007101d4: lbu $a1, 3($s0)
    v1 = 0x2c;                                                  // 0x007101d8: addiu $v1, $zero, 0x2c
    if (a1 != v1) goto label_0x7102a0;                          // 0x007101dc: bne $a1, $v1, 0x7102a0
    /* nop */                                                   // 0x007101e0: nop 
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x007101e4: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x7101f8;                            // 0x007101e8: bgtz $v1, 0x7101f8
    /* nop */                                                   // 0x007101ec: nop 
    goto label_0x7102a4;                                        // 0x007101f0: b 0x7102a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007101f4: ld $ra, 0x10($sp)
label_0x7101f8:
    FPU_F1 = *(float*)((s0) + 0xd30);  // Load float            // 0x007101f8: lwc1 $f1, 0xd30($s0)
    v1 = 0x3f80 << 16;                                          // 0x007101fc: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00710200: mtc1 $v1, $f0
    /* nop */                                                   // 0x00710204: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00710208: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7102a0;                         // 0x0071020c: bc1f 0x7102a0
    /* nop */                                                   // 0x00710210: nop 
    v1 = *(int32_t*)((s0) + 0xd38);                             // 0x00710214: lw $v1, 0xd38($s0)
    if (v1 == 0) goto label_0x7102a0;                           // 0x00710218: beqz $v1, 0x7102a0
    /* nop */                                                   // 0x0071021c: nop 
    v1 = *(int16_t*)((v1) + 0x542);                             // 0x00710220: lh $v1, 0x542($v1)
    v0 = 0xa;                                                   // 0x00710224: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00710228: div $zero, $v1, $v0
    /* nop */                                                   // 0x0071022c: nop 
    /* nop */                                                   // 0x00710230: nop 
    v0 = lo;                                                    // 0x00710234: mflo $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x00710238: dsll32 $a1, $v0, 0x10
    func_0070fac0();  // 70fac0                                 // 0x0071023c: jal 0x70fac0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00710240: dsra32 $a1, $a1, 0x10
    *(float*)((s0) + 0xd30) = FPU_F0;  // Store float           // 0x00710244: swc1 $f0, 0xd30($s0)
    func_0070f800();  // 70f800                                 // 0x00710248: jal 0x70f800
    a0 = s0;                                                    // 0x0071024c: move $a0, $s0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00710250: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x00710254: addiu $v1, $zero, 0x78
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00710258: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0071025c: move $a0, $s0
    a1 = 0x1f;                                                  // 0x00710260: addiu $a1, $zero, 0x1f
    a2 = 2;                                                     // 0x00710264: addiu $a2, $zero, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00710268: div $zero, $v1, $v0
    /* nop */                                                   // 0x0071026c: nop 
    /* nop */                                                   // 0x00710270: nop 
    v0 = lo;                                                    // 0x00710274: mflo $v0
    func_0070e4b0();  // 70e4b0                                 // 0x00710278: jal 0x70e4b0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0071027c: sh $v0, 0xc($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00710280: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00710284: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00710288: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0071028c: move $a0, $s0
    v0 = v0 & 1;                                                // 0x00710290: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x00710294: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x00710298: jal 0x1b8a80
    a1 = v0 + 0x30;                                             // 0x0071029c: addiu $a1, $v0, 0x30
label_0x7102a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007102a0: ld $ra, 0x10($sp)
label_0x7102a4:
    s0 = *(vec128_t*)(sp);                                      // 0x007102a4: lq $s0, 0($sp)
    return;                                                     // 0x007102a8: jr $ra
    sp = sp + 0x20;                                             // 0x007102ac: addiu $sp, $sp, 0x20
}
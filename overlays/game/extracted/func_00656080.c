void func_00656080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00656080: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00656084: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065608c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00656090: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x656118;                          // 0x00656094: beq $a1, $v1, 0x656118
    s0 = a0;                                                    // 0x00656098: move $s0, $a0
    if (a1 == 0) goto label_0x6560ac;                           // 0x0065609c: beqz $a1, 0x6560ac
    v1 = a1 + 1;                                                // 0x006560a0: addiu $v1, $a1, 1
    goto label_0x6561ac;                                        // 0x006560a4: b 0x6561ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006560a8: ld $ra, 0x10($sp)
label_0x6560ac:
    v0 = 0xb;                                                   // 0x006560ac: addiu $v0, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006560b0: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006560b4: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x006560b8: andi $v1, $v1, 0xfe
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006560bc: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006560c0: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x6560f0;                          // 0x006560c4: bne $v1, $v0, 0x6560f0
    /* nop */                                                   // 0x006560c8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006560cc: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x006560d0: jal 0x659ea0
    a1 = 3;                                                     // 0x006560d4: addiu $a1, $zero, 3
    a0 = s0;                                                    // 0x006560d8: move $a0, $s0
    a1 = 0xbf;                                                  // 0x006560dc: addiu $a1, $zero, 0xbf
    func_005abda0();  // 5abda0                                 // 0x006560e0: jal 0x5abda0
    a2 = 1;                                                     // 0x006560e4: addiu $a2, $zero, 1
    goto label_0x656110;                                        // 0x006560e8: b 0x656110
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006560ec: lbu $v1, 0xb($s0)
label_0x6560f0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006560f0: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x006560f4: jal 0x659ea0
    a1 = 4;                                                     // 0x006560f8: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x006560fc: move $a0, $s0
    a1 = 0xc0;                                                  // 0x00656100: addiu $a1, $zero, 0xc0
    func_005abda0();  // 5abda0                                 // 0x00656104: jal 0x5abda0
    a2 = 1;                                                     // 0x00656108: addiu $a2, $zero, 1
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0065610c: lbu $v1, 0xb($s0)
label_0x656110:
    goto label_0x6561a8;                                        // 0x00656110: b 0x6561a8
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x00656114: sb $v1, 0xbbb($s0)
label_0x656118:
    v0 = 0x3f80 << 16;                                          // 0x00656118: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065611c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656120: jal 0x55eb00
    /* nop */                                                   // 0x00656124: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656128: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065612c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x656174;                           // 0x00656130: blez $v1, 0x656174
    at = 0x72 << 16;                                            // 0x00656134: lui $at, 0x72
    a0 = s0;                                                    // 0x00656138: move $a0, $s0
    func_0065ab10();  // 65ab10                                 // 0x0065613c: jal 0x65ab10
    a1 = 0;                                                     // 0x00656140: move $a1, $zero
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x00656144: sb $v0, 0xbbb($s0)
    v1 = 0xb4;                                                  // 0x00656148: addiu $v1, $zero, 0xb4
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0065614c: lbu $v0, -0x5f20($gp)
    a0 = s0;                                                    // 0x00656150: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00656154: div $zero, $v1, $v0
    /* nop */                                                   // 0x00656158: nop 
    /* nop */                                                   // 0x0065615c: nop 
    v0 = lo;                                                    // 0x00656160: mflo $v0
    func_00658c20();  // 658c20                                 // 0x00656164: jal 0x658c20
    *(uint16_t*)((s0) + 0xd28) = v0;                            // 0x00656168: sh $v0, 0xd28($s0)
    goto label_0x6561a8;                                        // 0x0065616c: b 0x6561a8
    /* nop */                                                   // 0x00656170: nop 
label_0x656174:
    FPU_F1 = *(float*)((at) + 0x1f8);  // Load float            // 0x00656174: lwc1 $f1, 0x1f8($at)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00656178: lwc1 $f0, 0x40($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0065617c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x65618c;                         // 0x00656180: bc1f 0x65618c
    /* nop */                                                   // 0x00656184: nop 
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x00656188: swc1 $f1, 0x40($s0)
label_0x65618c:
    at = 0x72 << 16;                                            // 0x0065618c: lui $at, 0x72
    FPU_F1 = *(float*)((at) + 0x200);  // Load float            // 0x00656190: lwc1 $f1, 0x200($at)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00656194: lwc1 $f0, 0x40($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00656198: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6561a8;                          // 0x0065619c: bc1t 0x6561a8
    /* nop */                                                   // 0x006561a0: nop 
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x006561a4: swc1 $f1, 0x40($s0)
label_0x6561a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006561a8: ld $ra, 0x10($sp)
label_0x6561ac:
    s0 = *(vec128_t*)(sp);                                      // 0x006561ac: lq $s0, 0($sp)
    return;                                                     // 0x006561b0: jr $ra
    sp = sp + 0x20;                                             // 0x006561b4: addiu $sp, $sp, 0x20
}
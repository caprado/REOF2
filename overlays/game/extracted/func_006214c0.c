void func_006214c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006214c0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006214c4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006214c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006214cc: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x006214d0: lbu $v0, 0xb($a0)
    if (v0 == a1) goto label_0x6214e4;                          // 0x006214d4: beq $v0, $a1, 0x6214e4
    s0 = a0;                                                    // 0x006214d8: move $s0, $a0
    goto label_0x621588;                                        // 0x006214dc: b 0x621588
    v0 = 0;                                                     // 0x006214e0: move $v0, $zero
label_0x6214e4:
    FPU_F2 = *(float*)((s0) + 0xc58);  // Load float            // 0x006214e4: lwc1 $f2, 0xc58($s0)
    FPU_F1 = *(float*)((s0) + 0x4ec);  // Load float            // 0x006214e8: lwc1 $f1, 0x4ec($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006214ec: mtc1 $zero, $f0
    /* nop */                                                   // 0x006214f0: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006214f4: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006214f8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x621584;                         // 0x006214fc: bc1f 0x621584
    /* nop */                                                   // 0x00621500: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00621504: lw $v0, 0xf90($s0)
    v0 = v0 & 0xf3f;                                            // 0x00621508: andi $v0, $v0, 0xf3f
    if (v0 == 0) goto label_0x621584;                           // 0x0062150c: beqz $v0, 0x621584
    /* nop */                                                   // 0x00621510: nop 
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00621514: lbu $v1, 0xcea($s0)
    v0 = -2;                                                    // 0x00621518: addiu $v0, $zero, -2
    v1 = v1 | 0x20;                                             // 0x0062151c: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00621520: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00621524: sb $zero, 0x54b($s0)
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x00621528: lh $v1, 0x544($s0)
    v0 = v1 & v0;                                               // 0x0062152c: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00621530: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00621534: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00621538: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0062153c: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621540: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621544: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00621548: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0062154c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00621550: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00621554: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00621558: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0062155c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00621560: jal 0x55efb0
    a0 = s0;                                                    // 0x00621564: move $a0, $s0
    a0 = s0;                                                    // 0x00621568: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0062156c: jal 0x65d140
    a1 = 1;                                                     // 0x00621570: addiu $a1, $zero, 1
    func_006407b0();  // 6407b0                                 // 0x00621574: jal 0x6407b0
    a0 = s0;                                                    // 0x00621578: move $a0, $s0
    goto label_0x621588;                                        // 0x0062157c: b 0x621588
    v0 = 1;                                                     // 0x00621580: addiu $v0, $zero, 1
label_0x621584:
    v0 = 0;                                                     // 0x00621584: move $v0, $zero
label_0x621588:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621588: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062158c: lq $s0, 0($sp)
    return;                                                     // 0x00621590: jr $ra
    sp = sp + 0x20;                                             // 0x00621594: addiu $sp, $sp, 0x20
}
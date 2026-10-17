void func_006561c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006561c0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006561c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006561c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006561cc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006561d0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x656210;                          // 0x006561d4: beq $a1, $v1, 0x656210
    s0 = a0;                                                    // 0x006561d8: move $s0, $a0
    if (a1 == 0) goto label_0x6561ec;                           // 0x006561dc: beqz $a1, 0x6561ec
    /* nop */                                                   // 0x006561e0: nop 
    goto label_0x656288;                                        // 0x006561e4: b 0x656288
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006561e8: ld $ra, 0x10($sp)
label_0x6561ec:
    v0 = a1 + 1;                                                // 0x006561ec: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006561f0: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006561f4: addiu $a1, $zero, 5
    func_00659ea0();  // 659ea0                                 // 0x006561f8: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006561fc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00656200: jal 0x55efb0
    a0 = s0;                                                    // 0x00656204: move $a0, $s0
    goto label_0x656284;                                        // 0x00656208: b 0x656284
    /* nop */                                                   // 0x0065620c: nop 
label_0x656210:
    v0 = 0x2ce0;                                                // 0x00656210: addiu $v0, $zero, 0x2ce0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00656214: mtc1 $v0, $f1
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00656218: lwc1 $f3, 0x38($s0)
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065621c: cvt.s.w $f2, $f1
    v0 = 0x4248 << 16;                                          // 0x00656220: lui $v0, 0x4248
    FPU_F1 = FPU_F2 - FPU_F3;                                   // 0x00656224: sub.s $f1, $f2, $f3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00656228: mtc1 $v0, $f0
    /* nop */                                                   // 0x0065622c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00656230: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x65624c;                         // 0x00656234: bc1f 0x65624c
    /* nop */                                                   // 0x00656238: nop 
    func_00658c20();  // 658c20                                 // 0x0065623c: jal 0x658c20
    /* nop */                                                   // 0x00656240: nop 
    goto label_0x656260;                                        // 0x00656244: b 0x656260
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00656248: lbu $a1, 0xbb9($s0)
label_0x65624c:
    FPU_cond = (FPU_F3 <= FPU_F2);                              // 0x0065624c: c.le.s $f3, $f2
    if (FPU_cond) goto label_0x65625c;                          // 0x00656250: bc1t 0x65625c
    /* nop */                                                   // 0x00656254: nop 
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00656258: swc1 $f2, 0x38($s0)
label_0x65625c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0065625c: lbu $a1, 0xbb9($s0)
label_0x656260:
    v0 = 0x73 << 16;                                            // 0x00656260: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00656264: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00656268: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0065626c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00656270: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00656274: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00656278: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0065627c: jal 0x55eb00
    a0 = s0;                                                    // 0x00656280: move $a0, $s0
label_0x656284:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656284: ld $ra, 0x10($sp)
label_0x656288:
    s0 = *(vec128_t*)(sp);                                      // 0x00656288: lq $s0, 0($sp)
    return;                                                     // 0x0065628c: jr $ra
    sp = sp + 0x20;                                             // 0x00656290: addiu $sp, $sp, 0x20
}
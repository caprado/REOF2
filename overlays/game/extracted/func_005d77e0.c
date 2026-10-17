void func_005d77e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d77e0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d77e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d77e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d77ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d77f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d7854;                          // 0x005d77f4: beq $a1, $v1, 0x5d7854
    s0 = a0;                                                    // 0x005d77f8: move $s0, $a0
    if (a1 == 0) goto label_0x5d780c;                           // 0x005d77fc: beqz $a1, 0x5d780c
    /* nop */                                                   // 0x005d7800: nop 
    goto label_0x5d78ec;                                        // 0x005d7804: b 0x5d78ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7808: ld $ra, 0x10($sp)
label_0x5d780c:
    v0 = a1 + 1;                                                // 0x005d780c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d7810: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7814: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7818: lbu $v0, 0x115($s0)
    a1 = 0xe;                                                   // 0x005d781c: addiu $a1, $zero, 0xe
    v0 = v0 & 0xfe;                                             // 0x005d7820: andi $v0, $v0, 0xfe
    func_005d9db0();  // 5d9db0                                 // 0x005d7824: jal 0x5d9db0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7828: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d782c: move $a0, $s0
    a1 = 0x35;                                                  // 0x005d7830: addiu $a1, $zero, 0x35
    func_005abda0();  // 5abda0                                 // 0x005d7834: jal 0x5abda0
    a2 = 1;                                                     // 0x005d7838: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d783c: move $a0, $s0
    a1 = 0x49;                                                  // 0x005d7840: addiu $a1, $zero, 0x49
    func_005abda0();  // 5abda0                                 // 0x005d7844: jal 0x5abda0
    a2 = 1;                                                     // 0x005d7848: addiu $a2, $zero, 1
    goto label_0x5d78e8;                                        // 0x005d784c: b 0x5d78e8
    *(uint8_t*)((s0) + 0x11b) = 0;                              // 0x005d7850: sb $zero, 0x11b($s0)
label_0x5d7854:
    v0 = 0x3f80 << 16;                                          // 0x005d7854: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d7858: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d785c: jal 0x55eb00
    /* nop */                                                   // 0x005d7860: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d7864: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d7868: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d7890;                           // 0x005d786c: blez $v1, 0x5d7890
    /* nop */                                                   // 0x005d7870: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7874: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d7878: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005d787c: ori $v0, $v0, 1
    func_005d8cf0();  // 5d8cf0                                 // 0x005d7880: jal 0x5d8cf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7884: sb $v0, 0x115($s0)
    goto label_0x5d78e8;                                        // 0x005d7888: b 0x5d78e8
    /* nop */                                                   // 0x005d788c: nop 
label_0x5d7890:
    v1 = *(uint8_t*)((s0) + 0x11b);                             // 0x005d7890: lbu $v1, 0x11b($s0)
    v1 = v1 & 1;                                                // 0x005d7894: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5d78e8;                           // 0x005d7898: beqz $v1, 0x5d78e8
    /* nop */                                                   // 0x005d789c: nop 
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005d78a0: lbu $v1, 0x115($s0)
    v0 = 0x4270 << 16;                                          // 0x005d78a4: lui $v0, 0x4270
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d78a8: mtc1 $v0, $f0
    v0 = v1 | 1;                                                // 0x005d78ac: ori $v0, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d78b0: sb $v0, 0x115($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005d78b4: lwc1 $f1, 0x1e4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d78b8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d78dc;                         // 0x005d78bc: bc1f 0x5d78dc
    a0 = s0;                                                    // 0x005d78c0: move $a0, $s0
    a0 = s0;                                                    // 0x005d78c4: move $a0, $s0
    a1 = 1;                                                     // 0x005d78c8: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d78cc: jal 0x5d9860
    a2 = 0xf;                                                   // 0x005d78d0: addiu $a2, $zero, 0xf
    goto label_0x5d78e8;                                        // 0x005d78d4: b 0x5d78e8
    /* nop */                                                   // 0x005d78d8: nop 
label_0x5d78dc:
    a1 = 1;                                                     // 0x005d78dc: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d78e0: jal 0x5d9860
    a2 = 0x10;                                                  // 0x005d78e4: addiu $a2, $zero, 0x10
label_0x5d78e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d78e8: ld $ra, 0x10($sp)
label_0x5d78ec:
    s0 = *(vec128_t*)(sp);                                      // 0x005d78ec: lq $s0, 0($sp)
    return;                                                     // 0x005d78f0: jr $ra
    sp = sp + 0x20;                                             // 0x005d78f4: addiu $sp, $sp, 0x20
}
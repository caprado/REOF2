void func_005539d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x005539d0: addiu $sp, $sp, -0x110
    *(uint64_t*)(sp) = ra;                                      // 0x005539d4: sd $ra, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005539d8: lw $v1, -0x5ddc($gp)
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x005539dc: lw $v1, 0xc($v1)
    if (v1 == 0) goto label_0x553a60;                           // 0x005539e0: beqz $v1, 0x553a60
    /* nop */                                                   // 0x005539e4: nop 
    func_005a23e0();  // 5a23e0                                 // 0x005539e8: jal 0x5a23e0
    /* nop */                                                   // 0x005539ec: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005539f0: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x005539f4: lw $v0, 0xc($v0)
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x005539f8: lw $a1, 0xc($v0)
    if (a1 != 0) goto label_0x553a14;                           // 0x005539fc: bnez $a1, 0x553a14
    a0 = sp + 0x10;                                             // 0x00553a00: addiu $a0, $sp, 0x10
    func_001b8010();  // 1b8010                                 // 0x00553a04: jal 0x1b8010
    a0 = 5;                                                     // 0x00553a08: addiu $a0, $zero, 5
    goto label_0x553a64;                                        // 0x00553a0c: b 0x553a64
    ra = *(int64_t*)(sp);                                       // 0x00553a10: ld $ra, 0($sp)
label_0x553a14:
    func_0010ac68();  // 10ac68                                 // 0x00553a14: jal 0x10ac68
    /* nop */                                                   // 0x00553a18: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553a1c: lw $v0, -0x5ddc($gp)
    a1 = sp + 0x10;                                             // 0x00553a20: addiu $a1, $sp, 0x10
    a2 = *(uint16_t*)((v0) + 0x2e);                             // 0x00553a24: lhu $a2, 0x2e($v0)
    a3 = *(uint16_t*)((v0) + 0x3e);                             // 0x00553a28: lhu $a3, 0x3e($v0)
    func_005a24e0();  // 5a24e0                                 // 0x00553a2c: jal 0x5a24e0
    a0 = v0 + 0x4c;                                             // 0x00553a30: addiu $a0, $v0, 0x4c
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553a34: lw $a1, -0x5ddc($gp)
    a0 = 1;                                                     // 0x00553a38: addiu $a0, $zero, 1
    v1 = *(uint16_t*)((a1) + 0x2e);                             // 0x00553a3c: lhu $v1, 0x2e($a1)
    v0 = v1 + v0;                                               // 0x00553a40: addu $v0, $v1, $v0
    *(uint16_t*)((a1) + 0x2e) = v0;                             // 0x00553a44: sh $v0, 0x2e($a1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553a48: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)(v1);                                       // 0x00553a4c: lw $v0, 0($v1)
    v0 = *(uint8_t*)((v0) + 0x10);                              // 0x00553a50: lbu $v0, 0x10($v0)
    v0 = v0 & 0x7f;                                             // 0x00553a54: andi $v0, $v0, 0x7f
    func_001b8010();  // 1b8010                                 // 0x00553a58: jal 0x1b8010
    *(uint8_t*)((v1) + 0x2d) = v0;                              // 0x00553a5c: sb $v0, 0x2d($v1)
label_0x553a60:
    ra = *(int64_t*)(sp);                                       // 0x00553a60: ld $ra, 0($sp)
label_0x553a64:
    return;                                                     // 0x00553a64: jr $ra
    sp = sp + 0x110;                                            // 0x00553a68: addiu $sp, $sp, 0x110
}
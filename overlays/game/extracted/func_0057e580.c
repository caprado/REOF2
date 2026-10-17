void func_0057e580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057e580: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0057e584: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057e588: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057e58c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057e590: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57e5d4;                          // 0x0057e594: beq $a1, $v1, 0x57e5d4
    s0 = a0;                                                    // 0x0057e598: move $s0, $a0
    if (a1 == 0) goto label_0x57e5ac;                           // 0x0057e59c: beqz $a1, 0x57e5ac
    /* nop */                                                   // 0x0057e5a0: nop 
    goto label_0x57e5e8;                                        // 0x0057e5a4: b 0x57e5e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057e5a8: ld $ra, 0x10($sp)
label_0x57e5ac:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057e5ac: mtc1 $zero, $f12
    v0 = a1 + 1;                                                // 0x0057e5b0: addiu $v0, $a1, 1
    a1 = 0x64;                                                  // 0x0057e5b4: addiu $a1, $zero, 0x64
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057e5b8: sb $v0, 0xa($s0)
    func_0055e740();  // 55e740                                 // 0x0057e5bc: jal 0x55e740
    FPU_F13 = FPU_F12;                                          // 0x0057e5c0: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0057e5c4: jal 0x55efb0
    a0 = s0;                                                    // 0x0057e5c8: move $a0, $s0
    goto label_0x57e5e4;                                        // 0x0057e5cc: b 0x57e5e4
    /* nop */                                                   // 0x0057e5d0: nop 
label_0x57e5d4:
    v0 = 0x3f80 << 16;                                          // 0x0057e5d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057e5d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057e5dc: jal 0x55eb00
    /* nop */                                                   // 0x0057e5e0: nop 
label_0x57e5e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057e5e4: ld $ra, 0x10($sp)
label_0x57e5e8:
    s0 = *(vec128_t*)(sp);                                      // 0x0057e5e8: lq $s0, 0($sp)
    return;                                                     // 0x0057e5ec: jr $ra
    sp = sp + 0x20;                                             // 0x0057e5f0: addiu $sp, $sp, 0x20
}
void func_0067e1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e1b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e1b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067e1b8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xce4);                             // 0x0067e1bc: lbu $v0, 0xce4($a0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x0067e1c0: slti $at, $v0, 8
    if (at == 0) goto label_0x67e1ec;                           // 0x0067e1c4: beqz $at, 0x67e1ec
    s0 = a0;                                                    // 0x0067e1c8: move $s0, $a0
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x0067e1cc: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067e1d0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0067e1d4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e1d8: sb $v0, 0xa($s0)
    func_00688060();  // 688060                                 // 0x0067e1dc: jal 0x688060
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067e1e0: sb $zero, 1($s0)
    goto label_0x67e1f8;                                        // 0x0067e1e4: b 0x67e1f8
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x0067e1e8: lbu $v0, 0xce4($s0)
label_0x67e1ec:
    v0 = v0 + -8;                                               // 0x0067e1ec: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0067e1f0: sb $v0, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x0067e1f4: lbu $v0, 0xce4($s0)
label_0x67e1f8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067e1f8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0067e1fc: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x0067e200: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0067e204: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x0067e208: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x0067e20c: sb $v0, 0xce7($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e210: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067e214: lq $s0, 0($sp)
    return;                                                     // 0x0067e218: jr $ra
    sp = sp + 0x20;                                             // 0x0067e21c: addiu $sp, $sp, 0x20
}
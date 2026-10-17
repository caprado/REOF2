void func_0054e1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054e1d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054e1d4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054e1d8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e1dc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054e1e0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0054e1e4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0054e1e8: move $s1, $a1
    func_00549280();  // 549280                                 // 0x0054e1ec: jal 0x549280
    s0 = a2;                                                    // 0x0054e1f0: move $s0, $a2
    if (v0 == 0) goto label_0x54e214;                           // 0x0054e1f4: beqz $v0, 0x54e214
    v1 = 0x55 << 16;                                            // 0x0054e1f8: lui $v1, 0x55
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x0054e1fc: sb $zero, 1($v0)
    v1 = 0x0054e290;  // v1 + -0x1d70                           // 0x0054e200: addiu $v1, $v1, -0x1d70
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x0054e204: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s2;                                 // 0x0054e208: sb $s2, 3($v0)
    *(uint8_t*)((v0) + 0x38) = s1;                              // 0x0054e20c: sb $s1, 0x38($v0)
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x0054e210: sw $s0, 0x10($v0)
label_0x54e214:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054e214: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e218: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e21c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e220: lq $s0, 0($sp)
    return;                                                     // 0x0054e224: jr $ra
    sp = sp + 0x40;                                             // 0x0054e228: addiu $sp, $sp, 0x40
}
void func_00571e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00571e80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00571e84: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00571e88: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00571e8c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00571e90: move $s1, $a2
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571e94: lw $v0, -0x5d94($gp)
    *(uint16_t*)((v0) + 0x18) = a0;                             // 0x00571e98: sh $a0, 0x18($v0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571e9c: lw $v1, -0x5d94($gp)
    v0 = *(uint8_t*)((v1) + 0x39);                              // 0x00571ea0: lbu $v0, 0x39($v1)
    if (v0 == 0) goto label_0x571ec8;                           // 0x00571ea4: beqz $v0, 0x571ec8
    s0 = a3;                                                    // 0x00571ea8: move $s0, $a3
    a0 = v1 + 0x18;                                             // 0x00571eac: addiu $a0, $v1, 0x18
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x00571eb0: lhu $v1, 0x18($v1)
    v0 = v1 & 8;                                                // 0x00571eb4: andi $v0, $v1, 8
    v0 = v0 >> 3;                                               // 0x00571eb8: sra $v0, $v0, 3
    if (v0 != 0) goto label_0x571ec8;                           // 0x00571ebc: bnez $v0, 0x571ec8
    v0 = v1 + 8;                                                // 0x00571ec0: addiu $v0, $v1, 8
    *(uint16_t*)(a0) = v0;                                      // 0x00571ec4: sh $v0, 0($a0)
label_0x571ec8:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571ec8: lw $v0, -0x5d94($gp)
    func_0010ac68();  // 10ac68                                 // 0x00571ecc: jal 0x10ac68
    a0 = v0 + 0x33b;                                            // 0x00571ed0: addiu $a0, $v0, 0x33b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571ed4: lw $v0, -0x5d94($gp)
    a2 = 0x1e;                                                  // 0x00571ed8: addiu $a2, $zero, 0x1e
    v1 = 1;                                                     // 0x00571edc: addiu $v1, $zero, 1
    a1 = s0;                                                    // 0x00571ee0: move $a1, $s0
    a0 = s1;                                                    // 0x00571ee4: move $a0, $s1
    *(uint8_t*)((v0) + 0x5c3) = s1;                             // 0x00571ee8: sb $s1, 0x5c3($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571eec: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x38) = a2;                              // 0x00571ef0: sb $a2, 0x38($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571ef4: lw $v0, -0x5d94($gp)
    func_005721f0();  // 5721f0                                 // 0x00571ef8: jal 0x5721f0
    *(uint8_t*)((v0) + 0x37) = v1;                              // 0x00571efc: sb $v1, 0x37($v0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00571f00: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00571f04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00571f08: lq $s0, 0($sp)
    return;                                                     // 0x00571f0c: jr $ra
    sp = sp + 0x30;                                             // 0x00571f10: addiu $sp, $sp, 0x30
}
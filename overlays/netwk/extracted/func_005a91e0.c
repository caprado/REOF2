void func_005a91e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a91e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a91e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a91e8: sq $s0, 0($sp)
    func_005a9840();  // 5a9840                                 // 0x005a91ec: jal 0x5a9840
    s0 = a0;                                                    // 0x005a91f0: move $s0, $a0
    if (v0 == 0) goto label_0x5a9208;                           // 0x005a91f4: beqz $v0, 0x5a9208
    v1 = 4;                                                     // 0x005a91f8: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a91fc: sb $v1, 0xf($s0)
    goto label_0x5a9218;                                        // 0x005a9200: b 0x5a9218
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9204: sb $zero, 0x10($s0)
label_0x5a9208:
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005a9208: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x005a920c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a9210: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9214: sb $zero, 0x10($s0)
label_0x5a9218:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9218: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a921c: lq $s0, 0($sp)
    return;                                                     // 0x005a9220: jr $ra
    sp = sp + 0x20;                                             // 0x005a9224: addiu $sp, $sp, 0x20
}
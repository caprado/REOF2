void func_006d54e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d54e0: addiu $sp, $sp, -0x10
    v0 = 6;                                                     // 0x006d54e4: addiu $v0, $zero, 6
    *(uint64_t*)(sp) = ra;                                      // 0x006d54e8: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d54ec: lw $v1, 0($a0)
    if (v1 == v0) goto label_0x6d551c;                          // 0x006d54f0: beq $v1, $v0, 0x6d551c
    v0 = 0x74;                                                  // 0x006d54f4: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6d552c;                          // 0x006d54f8: beq $v1, $v0, 0x6d552c
    a2 = 0x92;                                                  // 0x006d54fc: addiu $a2, $zero, 0x92
    a0 = 0xd;                                                   // 0x006d5500: addiu $a0, $zero, 0xd
    a1 = 0xb8;                                                  // 0x006d5504: addiu $a1, $zero, 0xb8
    a3 = 0;                                                     // 0x006d5508: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d550c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d5510: move $t0, $zero
    goto label_0x6d5534;                                        // 0x006d5514: b 0x6d5534
    v0 = -1;                                                    // 0x006d5518: addiu $v0, $zero, -1
label_0x6d551c:
    func_006e6620();  // 6e6620                                 // 0x006d551c: jal 0x6e6620
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d5520: lw $a0, 0xc($a0)
    goto label_0x6d5538;                                        // 0x006d5524: b 0x6d5538
    ra = *(int64_t*)(sp);                                       // 0x006d5528: ld $ra, 0($sp)
label_0x6d552c:
    func_006d5540();  // 6d5540                                 // 0x006d552c: jal 0x6d5540
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d5530: lw $a0, 0xc($a0)
label_0x6d5534:
    ra = *(int64_t*)(sp);                                       // 0x006d5534: ld $ra, 0($sp)
label_0x6d5538:
    return;                                                     // 0x006d5538: jr $ra
    sp = sp + 0x10;                                             // 0x006d553c: addiu $sp, $sp, 0x10
}
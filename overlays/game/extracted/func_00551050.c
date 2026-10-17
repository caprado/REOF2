void func_00551050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00551050: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551054: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00551058: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0055105c: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x551074;                            // 0x00551060: bgtz $v1, 0x551074
    s0 = a0;                                                    // 0x00551064: move $s0, $a0
    v1 = 0xff;                                                  // 0x00551068: addiu $v1, $zero, 0xff
    goto label_0x5510c8;                                        // 0x0055106c: b 0x5510c8
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x00551070: sb $v1, 0x32($s0)
label_0x551074:
    func_00551560();  // 551560                                 // 0x00551074: jal 0x551560
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x00551078: sb $zero, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0x13f);                             // 0x0055107c: lbu $v1, 0x13f($s0)
    if (v1 == 0) goto label_0x551090;                           // 0x00551080: beqz $v1, 0x551090
    a0 = s0;                                                    // 0x00551084: move $a0, $s0
    func_005511f0();  // 5511f0                                 // 0x00551088: jal 0x5511f0
    /* nop */                                                   // 0x0055108c: nop 
label_0x551090:
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00551090: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x5510c8;                            // 0x00551094: bgtz $v1, 0x5510c8
    v1 = 3;                                                     // 0x00551098: addiu $v1, $zero, 3
    a1 = 0x2d;                                                  // 0x0055109c: addiu $a1, $zero, 0x2d
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005510a0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005510a4: sb $zero, 9($s0)
    v1 = 2;                                                     // 0x005510a8: addiu $v1, $zero, 2
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005510ac: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x005510b0: div $zero, $a1, $a0
    /* nop */                                                   // 0x005510b4: nop 
    /* nop */                                                   // 0x005510b8: nop 
    a0 = lo;                                                    // 0x005510bc: mflo $a0
    *(uint16_t*)((s0) + 0x10) = a0;                             // 0x005510c0: sh $a0, 0x10($s0)
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005510c4: sb $v1, 0xc54($s0)
label_0x5510c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005510c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005510cc: lq $s0, 0($sp)
    return;                                                     // 0x005510d0: jr $ra
    sp = sp + 0x20;                                             // 0x005510d4: addiu $sp, $sp, 0x20
}
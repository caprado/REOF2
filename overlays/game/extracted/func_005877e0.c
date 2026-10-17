void func_005877e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005877e0: addiu $sp, $sp, -0x30
    v0 = 0;                                                     // 0x005877e4: move $v0, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005877e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005877ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005877f0: sq $s0, 0($sp)
    s0 = (int64_t)a2 << 0x30;                                   // 0x005877f4: dsll32 $s0, $a2, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005877f8: dsra32 $s0, $s0, 0x10
    if (s0 < 0) goto label_0x587828;                            // 0x005877fc: bltz $s0, 0x587828
    s1 = a0;                                                    // 0x00587800: move $s1, $a0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00587804: lbu $a0, 2($s1)
    func_005894d0();  // 5894d0                                 // 0x00587808: jal 0x5894d0
    a1 = a2;                                                    // 0x0058780c: move $a1, $a2
    v0 = 0x72;                                                  // 0x00587810: addiu $v0, $zero, 0x72
    if (s0 != v0) goto label_0x587828;                          // 0x00587814: bne $s0, $v0, 0x587828
    v0 = 1;                                                     // 0x00587818: addiu $v0, $zero, 1
    v0 = 5;                                                     // 0x0058781c: addiu $v0, $zero, 5
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x00587820: sh $v0, 0x24($s1)
    v0 = 1;                                                     // 0x00587824: addiu $v0, $zero, 1
label_0x587828:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00587828: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058782c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587830: lq $s0, 0($sp)
    return;                                                     // 0x00587834: jr $ra
    sp = sp + 0x30;                                             // 0x00587838: addiu $sp, $sp, 0x30
}
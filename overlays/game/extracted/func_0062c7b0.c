void func_0062c7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062c7b0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0062c7b4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062c7b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062c7bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062c7c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62c7f4;                          // 0x0062c7c4: beq $a1, $v1, 0x62c7f4
    s0 = a0;                                                    // 0x0062c7c8: move $s0, $a0
    if (a1 == 0) goto label_0x62c7dc;                           // 0x0062c7cc: beqz $a1, 0x62c7dc
    /* nop */                                                   // 0x0062c7d0: nop 
    goto label_0x62c820;                                        // 0x0062c7d4: b 0x62c820
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c7d8: ld $ra, 0x10($sp)
label_0x62c7dc:
    v0 = a1 + 1;                                                // 0x0062c7dc: addiu $v0, $a1, 1
    a1 = 0x20;                                                  // 0x0062c7e0: addiu $a1, $zero, 0x20
    func_00630a40();  // 630a40                                 // 0x0062c7e4: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062c7e8: sb $v0, 0xa($s0)
    goto label_0x62c81c;                                        // 0x0062c7ec: b 0x62c81c
    /* nop */                                                   // 0x0062c7f0: nop 
label_0x62c7f4:
    v0 = 0x3f80 << 16;                                          // 0x0062c7f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c7f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c7fc: jal 0x55eb00
    /* nop */                                                   // 0x0062c800: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c804: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c808: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c81c;                           // 0x0062c80c: blez $v1, 0x62c81c
    a0 = s0;                                                    // 0x0062c810: move $a0, $s0
    func_0062e170();  // 62e170                                 // 0x0062c814: jal 0x62e170
    /* nop */                                                   // 0x0062c818: nop 
label_0x62c81c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c81c: ld $ra, 0x10($sp)
label_0x62c820:
    s0 = *(vec128_t*)(sp);                                      // 0x0062c820: lq $s0, 0($sp)
    return;                                                     // 0x0062c824: jr $ra
    sp = sp + 0x20;                                             // 0x0062c828: addiu $sp, $sp, 0x20
}
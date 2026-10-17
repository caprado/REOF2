void func_005a1000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a1000: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a1004: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1008: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a100c: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a1010: lbu $v0, 0x33($v1)
    if (v0 != 0) goto label_0x5a107c;                           // 0x005a1014: bnez $v0, 0x5a107c
    s0 = 5;                                                     // 0x005a1018: addiu $s0, $zero, 5
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x005a101c: lw $v0, 0x10($v1)
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x005a1020: lw $v0, 0x20($v0)
    if (v0 == 0) goto label_0x5a1080;                           // 0x005a1024: beqz $v0, 0x5a1080
    a0 = s0;                                                    // 0x005a1028: move $a0, $s0
    a0 = 4;                                                     // 0x005a102c: addiu $a0, $zero, 4
    a1 = v1 + 0x23;                                             // 0x005a1030: addiu $a1, $v1, 0x23
    func_00555080();  // 555080                                 // 0x005a1034: jal 0x555080
    a2 = v1 + 0x22;                                             // 0x005a1038: addiu $a2, $v1, 0x22
    if (v0 != 0) goto label_0x5a1074;                           // 0x005a103c: bnez $v0, 0x5a1074
    /* nop */                                                   // 0x005a1040: nop 
    func_00555660();  // 555660                                 // 0x005a1044: jal 0x555660
    /* nop */                                                   // 0x005a1048: nop 
    func_00555350();  // 555350                                 // 0x005a104c: jal 0x555350
    /* nop */                                                   // 0x005a1050: nop 
    func_00555480();  // 555480                                 // 0x005a1054: jal 0x555480
    /* nop */                                                   // 0x005a1058: nop 
    func_00554ee0();  // 554ee0                                 // 0x005a105c: jal 0x554ee0
    /* nop */                                                   // 0x005a1060: nop 
    func_005a25d0();  // 5a25d0                                 // 0x005a1064: jal 0x5a25d0
    /* nop */                                                   // 0x005a1068: nop 
    goto label_0x5a107c;                                        // 0x005a106c: b 0x5a107c
    s0 = 1;                                                     // 0x005a1070: addiu $s0, $zero, 1
label_0x5a1074:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1074: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x005a1078: sb $zero, 0x39($v0)
label_0x5a107c:
    a0 = s0;                                                    // 0x005a107c: move $a0, $s0
label_0x5a1080:
    func_001b8010();  // 1b8010                                 // 0x005a1080: jal 0x1b8010
    /* nop */                                                   // 0x005a1084: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a1088: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a108c: lq $s0, 0($sp)
    return;                                                     // 0x005a1090: jr $ra
    sp = sp + 0x20;                                             // 0x005a1094: addiu $sp, $sp, 0x20
}
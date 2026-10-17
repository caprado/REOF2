void func_005510e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005510e0: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x005510e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005510e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005510ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005510f0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005510f4: move $s0, $a0
    func_00551560();  // 551560                                 // 0x005510f8: jal 0x551560
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005510fc: sb $v0, 0x32($a0)
    at = 0x49 << 16;                                            // 0x00551100: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x00551104: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00551108: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0055110c: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x551188;                          // 0x00551110: bne $s1, $v0, 0x551188
    /* nop */                                                   // 0x00551114: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00551118: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x551188;                           // 0x0055111c: bnez $v1, 0x551188
    /* nop */                                                   // 0x00551120: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00551124: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x00551128: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x0055112c: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00551130: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00551134: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x551188;                           // 0x00551138: bgez $v1, 0x551188
    a0 = s0;                                                    // 0x0055113c: move $a0, $s0
    func_00551360();  // 551360                                 // 0x00551140: jal 0x551360
    /* nop */                                                   // 0x00551144: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00551148: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0055114c: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x00551150: andi $a0, $v0, 0xffff
    v1 = 0x78;                                                  // 0x00551154: addiu $v1, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00551158: div $zero, $a0, $v1
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0055115c: lbu $a0, -0x5f20($gp)
    /* nop */                                                   // 0x00551160: nop 
    a1 = hi;                                                    // 0x00551164: mfhi $a1
    v1 = 1;                                                     // 0x00551168: addiu $v1, $zero, 1
    a1 = a1 + 0xb4;                                             // 0x0055116c: addiu $a1, $a1, 0xb4
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00551170: div $zero, $a1, $a0
    /* nop */                                                   // 0x00551174: nop 
    /* nop */                                                   // 0x00551178: nop 
    a0 = lo;                                                    // 0x0055117c: mflo $a0
    *(uint16_t*)((s0) + 0x10) = a0;                             // 0x00551180: sh $a0, 0x10($s0)
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00551184: sb $v1, 0xc54($s0)
label_0x551188:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00551188: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055118c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551190: lq $s0, 0($sp)
    return;                                                     // 0x00551194: jr $ra
    sp = sp + 0x30;                                             // 0x00551198: addiu $sp, $sp, 0x30
}
void func_006bb0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bb0f0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x006bb0f4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb0f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bb0fc: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x006bb100: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x6bb144;                           // 0x006bb104: bnez $v1, 0x6bb144
    s0 = a0;                                                    // 0x006bb108: move $s0, $a0
    v0 = 1;                                                     // 0x006bb10c: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x6bb120;                          // 0x006bb110: beq $s0, $v0, 0x6bb120
    a0 = s0;                                                    // 0x006bb114: move $a0, $s0
    s0 = 0;                                                     // 0x006bb118: move $s0, $zero
    a0 = s0;                                                    // 0x006bb11c: move $a0, $s0
label_0x6bb120:
    func_006bab40();  // 6bab40                                 // 0x006bb120: jal 0x6bab40
    /* nop */                                                   // 0x006bb124: nop 
    v1 = 1;                                                     // 0x006bb128: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x6bb144;                          // 0x006bb12c: bne $s0, $v1, 0x6bb144
    /* nop */                                                   // 0x006bb130: nop 
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bb134: lw $v1, -0x5ec8($gp)
    *(uint16_t*)((v1) + 0x2c) = 0;                              // 0x006bb138: sh $zero, 0x2c($v1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bb13c: lw $v1, -0x5ec8($gp)
    *(uint16_t*)((v1) + 0x2e) = 0;                              // 0x006bb140: sh $zero, 0x2e($v1)
label_0x6bb144:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb144: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bb148: lq $s0, 0($sp)
    return;                                                     // 0x006bb14c: jr $ra
    sp = sp + 0x20;                                             // 0x006bb150: addiu $sp, $sp, 0x20
}
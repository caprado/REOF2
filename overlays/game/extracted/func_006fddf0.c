void func_006fddf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fddf0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x006fddf4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fddf8: sd $ra, 0x10($sp)
    v0 = 0xe;                                                   // 0x006fddfc: addiu $v0, $zero, 0xe
    *(vec128_t*)(sp) = s0;                                      // 0x006fde00: sq $s0, 0($sp)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006fde04: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x6fde18;                          // 0x006fde08: beq $v1, $v0, 0x6fde18
    s0 = a0;                                                    // 0x006fde0c: move $s0, $a0
    goto label_0x6fde28;                                        // 0x006fde10: b 0x6fde28
    a0 = s0;                                                    // 0x006fde14: move $a0, $s0
label_0x6fde18:
    a0 = 0x75 << 16;                                            // 0x006fde18: lui $a0, 0x75
    func_005aae20();  // 5aae20                                 // 0x006fde1c: jal 0x5aae20
    a0 = 0x0074ff10;  // a0 + -0xf0                             // 0x006fde20: addiu $a0, $a0, -0xf0
    a0 = s0;                                                    // 0x006fde24: move $a0, $s0
label_0x6fde28:
    func_00545800();  // 545800                                 // 0x006fde28: jal 0x545800
    /* nop */                                                   // 0x006fde2c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fde30: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fde34: lq $s0, 0($sp)
    return;                                                     // 0x006fde38: jr $ra
    sp = sp + 0x20;                                             // 0x006fde3c: addiu $sp, $sp, 0x20
}
void func_0066cb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066cb30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066cb34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066cb38: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x0066cb3c: move $s0, $zero
label_0x66cb40:
    func_0068d7f0();  // 68d7f0                                 // 0x0066cb40: jal 0x68d7f0
    a0 = s0 & 0xff;                                             // 0x0066cb44: andi $a0, $s0, 0xff
    s0 = s0 + 1;                                                // 0x0066cb48: addiu $s0, $s0, 1
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x0066cb4c: slti $v0, $s0, 0x20
    /* nop */                                                   // 0x0066cb50: nop 
    if (v0 != 0) goto label_0x66cb40;                           // 0x0066cb54: bnez $v0, 0x66cb40
    /* nop */                                                   // 0x0066cb58: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066cb5c: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x0066cb60: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0066cb64: lq $s0, 0($sp)
    return;                                                     // 0x0066cb68: jr $ra
    sp = sp + 0x20;                                             // 0x0066cb6c: addiu $sp, $sp, 0x20
}
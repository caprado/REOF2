void func_00580d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580d70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00580d74: sd $ra, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580d78: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x00580d7c: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x580da4;                           // 0x00580d80: bnez $v0, 0x580da4
    at = 1 << 16;                                               // 0x00580d84: lui $at, 1
    at = v1 + at;                                               // 0x00580d88: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x00580d8c: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x580da4;                           // 0x00580d90: bnez $v0, 0x580da4
    /* nop */                                                   // 0x00580d94: nop 
    a1 = *(uint8_t*)((v1) + 0x111c);                            // 0x00580d98: lbu $a1, 0x111c($v1)
    func_005718d0();  // 5718d0                                 // 0x00580d9c: jal 0x5718d0
    a0 = v1 + 0x101c;                                           // 0x00580da0: addiu $a0, $v1, 0x101c
label_0x580da4:
    ra = *(int64_t*)(sp);                                       // 0x00580da4: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580da8: move $v0, $zero
    return;                                                     // 0x00580dac: jr $ra
    sp = sp + 0x10;                                             // 0x00580db0: addiu $sp, $sp, 0x10
}
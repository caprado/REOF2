void func_005c7ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c7ee0: addiu $sp, $sp, -0x10
    v0 = 0x39 << 16;                                            // 0x005c7ee4: lui $v0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x005c7ee8: sd $ra, 0($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005c7eec: addiu $v0, $v0, 0x7b40
    a0 = *(uint8_t*)(a1);                                       // 0x005c7ef0: lbu $a0, 0($a1)
    v1 = a0 << 4;                                               // 0x005c7ef4: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005c7ef8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c7efc: sll $v1, $v1, 2
    func_006be9a0();  // 6be9a0                                 // 0x005c7f00: jal 0x6be9a0
    a0 = v0 + v1;                                               // 0x005c7f04: addu $a0, $v0, $v1
    g_0024b0e0 = v0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c7f08: sw $v0, -0x6010($gp)
    a1 = 0x78;                                                  // 0x005c7f0c: addiu $a1, $zero, 0x78
    a0 = g_0024b0e0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c7f10: lw $a0, -0x6010($gp)
    func_006c9410();  // 6c9410                                 // 0x005c7f14: jal 0x6c9410
    g_0024b0dc = a1;  // Global at 0x0024b0dc (gp-0x6014)       // 0x005c7f18: sh $a1, -0x6014($gp)
    ra = *(int64_t*)(sp);                                       // 0x005c7f1c: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x005c7f20: addiu $v0, $zero, 1
    return;                                                     // 0x005c7f24: jr $ra
    sp = sp + 0x10;                                             // 0x005c7f28: addiu $sp, $sp, 0x10
}
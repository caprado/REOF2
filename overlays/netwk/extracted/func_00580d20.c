void func_00580d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00580d20: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00580d24: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00580d28: sd $ra, 0($sp)
    func_00583950();  // 583950                                 // 0x00580d2c: jal 0x583950
    a1 = sp + 0x10;                                             // 0x00580d30: addiu $a1, $sp, 0x10
    a1 = 0x5f << 16;                                            // 0x00580d34: lui $a1, 0x5f
    a0 = sp + 0x10;                                             // 0x00580d38: addiu $a0, $sp, 0x10
    a1 = 0x005f3250;  // a1 + 0x3250                            // 0x00580d3c: addiu $a1, $a1, 0x3250
    func_0010b0e8();  // 10b0e8                                 // 0x00580d40: jal 0x10b0e8
    a2 = 4;                                                     // 0x00580d44: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x580d5c;                           // 0x00580d48: bnez $v0, 0x580d5c
    /* nop */                                                   // 0x00580d4c: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580d50: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x00580d54: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x111c) = v1;                            // 0x00580d58: sb $v1, 0x111c($v0)
label_0x580d5c:
    ra = *(int64_t*)(sp);                                       // 0x00580d5c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580d60: move $v0, $zero
    return;                                                     // 0x00580d64: jr $ra
    sp = sp + 0x120;                                            // 0x00580d68: addiu $sp, $sp, 0x120
}
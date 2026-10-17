void func_00582a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00582a40: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00582a44: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00582a48: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x00582a4c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00582a50: addiu $a1, $sp, 0x10
    a1 = 0x5e << 16;                                            // 0x00582a54: lui $a1, 0x5e
    a0 = sp + 0x10;                                             // 0x00582a58: addiu $a0, $sp, 0x10
    a1 = 0x005e2bd0;  // a1 + 0x2bd0                            // 0x00582a5c: addiu $a1, $a1, 0x2bd0
    func_00583f50();  // 583f50                                 // 0x00582a60: jal 0x583f50
    a2 = 0x20;                                                  // 0x00582a64: addiu $a2, $zero, 0x20
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582a68: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0xf17) = v0;                             // 0x00582a6c: sb $v0, 0xf17($v1)
    ra = *(int64_t*)(sp);                                       // 0x00582a70: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00582a74: move $v0, $zero
    return;                                                     // 0x00582a78: jr $ra
    sp = sp + 0x120;                                            // 0x00582a7c: addiu $sp, $sp, 0x120
}
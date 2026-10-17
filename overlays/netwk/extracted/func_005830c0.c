void func_005830c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005830c0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x005830c4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x005830c8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x005830cc: jal 0x583800
    a1 = sp + 0x10;                                             // 0x005830d0: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005830d4: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x005830d8: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005830dc: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x5830f0;                          // 0x005830e0: beq $v1, $v0, 0x5830f0
    a1 = 0x5e << 16;                                            // 0x005830e4: lui $a1, 0x5e
    goto label_0x58310c;                                        // 0x005830e8: b 0x58310c
    v0 = 0;                                                     // 0x005830ec: move $v0, $zero
label_0x5830f0:
    a0 = sp + 0x10;                                             // 0x005830f0: addiu $a0, $sp, 0x10
    a1 = 0x005e2bd0;  // a1 + 0x2bd0                            // 0x005830f4: addiu $a1, $a1, 0x2bd0
    func_00583f50();  // 583f50                                 // 0x005830f8: jal 0x583f50
    a2 = 0x20;                                                  // 0x005830fc: addiu $a2, $zero, 0x20
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583100: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0xf17) = v0;                             // 0x00583104: sb $v0, 0xf17($v1)
    v0 = 0;                                                     // 0x00583108: move $v0, $zero
label_0x58310c:
    ra = *(int64_t*)(sp);                                       // 0x0058310c: ld $ra, 0($sp)
    return;                                                     // 0x00583110: jr $ra
    sp = sp + 0x120;                                            // 0x00583114: addiu $sp, $sp, 0x120
}
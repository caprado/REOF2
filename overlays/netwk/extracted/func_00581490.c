void func_00581490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00581490: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00581494: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00581498: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058149c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x005814a0: addiu $a1, $sp, 0x10
    a0 = sp + 0x10;                                             // 0x005814a4: addiu $a0, $sp, 0x10
    func_00583d00();  // 583d00                                 // 0x005814a8: jal 0x583d00
    a1 = 0;                                                     // 0x005814ac: move $a1, $zero
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005814b0: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x8f4) = v0;                            // 0x005814b4: sh $v0, 0x8f4($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005814b8: lw $v0, -0x5d74($gp)
    v1 = v0 + 0x8f4;                                            // 0x005814bc: addiu $v1, $v0, 0x8f4
    v0 = *(uint16_t*)((v0) + 0x8f4);                            // 0x005814c0: lhu $v0, 0x8f4($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005814c4: slti $at, $v0, 2
    if (at == 0) goto label_0x5814d8;                           // 0x005814c8: beqz $at, 0x5814d8
    /* nop */                                                   // 0x005814cc: nop 
    v0 = 2;                                                     // 0x005814d0: addiu $v0, $zero, 2
    *(uint16_t*)(v1) = v0;                                      // 0x005814d4: sh $v0, 0($v1)
label_0x5814d8:
    ra = *(int64_t*)(sp);                                       // 0x005814d8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005814dc: move $v0, $zero
    return;                                                     // 0x005814e0: jr $ra
    sp = sp + 0x120;                                            // 0x005814e4: addiu $sp, $sp, 0x120
}
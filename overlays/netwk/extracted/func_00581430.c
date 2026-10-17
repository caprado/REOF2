void func_00581430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00581430: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00581434: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00581438: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058143c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00581440: addiu $a1, $sp, 0x10
    func_00583c80();  // 583c80                                 // 0x00581444: jal 0x583c80
    a0 = sp + 0x10;                                             // 0x00581448: addiu $a0, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058144c: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x8f2) = v0;                            // 0x00581450: sh $v0, 0x8f2($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581454: lw $v0, -0x5d74($gp)
    v1 = v0 + 0x8f2;                                            // 0x00581458: addiu $v1, $v0, 0x8f2
    v0 = *(uint16_t*)((v0) + 0x8f2);                            // 0x0058145c: lhu $v0, 0x8f2($v0)
    at = (v0 < 4) ? 1 : 0;                                      // 0x00581460: slti $at, $v0, 4
    if (at == 0) goto label_0x581474;                           // 0x00581464: beqz $at, 0x581474
    /* nop */                                                   // 0x00581468: nop 
    v0 = 4;                                                     // 0x0058146c: addiu $v0, $zero, 4
    *(uint16_t*)(v1) = v0;                                      // 0x00581470: sh $v0, 0($v1)
label_0x581474:
    ra = *(int64_t*)(sp);                                       // 0x00581474: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581478: move $v0, $zero
    return;                                                     // 0x0058147c: jr $ra
    sp = sp + 0x120;                                            // 0x00581480: addiu $sp, $sp, 0x120
}
void func_00580ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00580ef0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00580ef4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00580ef8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x00580efc: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00580f00: addiu $a1, $sp, 0x10
    func_00583c80();  // 583c80                                 // 0x00580f04: jal 0x583c80
    a0 = sp + 0x10;                                             // 0x00580f08: addiu $a0, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580f0c: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x4e8) = v0;                            // 0x00580f10: sh $v0, 0x4e8($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580f14: lw $v0, -0x5d74($gp)
    v1 = v0 + 0x4e8;                                            // 0x00580f18: addiu $v1, $v0, 0x4e8
    v0 = *(uint16_t*)((v0) + 0x4e8);                            // 0x00580f1c: lhu $v0, 0x4e8($v0)
    if (v0 == 0) goto label_0x580f44;                           // 0x00580f20: beqz $v0, 0x580f44
    /* nop */                                                   // 0x00580f24: nop 
    v0 = v0 & 0xffff;                                           // 0x00580f28: andi $v0, $v0, 0xffff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00580f2c: slti $at, $v0, 0x101
    if (at != 0) goto label_0x580f4c;                           // 0x00580f30: bnez $at, 0x580f4c
    /* nop */                                                   // 0x00580f34: nop 
    v0 = 0x100;                                                 // 0x00580f38: addiu $v0, $zero, 0x100
    goto label_0x580f4c;                                        // 0x00580f3c: b 0x580f4c
    *(uint16_t*)(v1) = v0;                                      // 0x00580f40: sh $v0, 0($v1)
label_0x580f44:
    v0 = 0x100;                                                 // 0x00580f44: addiu $v0, $zero, 0x100
    *(uint16_t*)(v1) = v0;                                      // 0x00580f48: sh $v0, 0($v1)
label_0x580f4c:
    ra = *(int64_t*)(sp);                                       // 0x00580f4c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580f50: move $v0, $zero
    return;                                                     // 0x00580f54: jr $ra
    sp = sp + 0x120;                                            // 0x00580f58: addiu $sp, $sp, 0x120
}
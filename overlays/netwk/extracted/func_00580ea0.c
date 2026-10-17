void func_00580ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00580ea0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00580ea4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00580ea8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x00580eac: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00580eb0: addiu $a1, $sp, 0x10
    func_00583c80();  // 583c80                                 // 0x00580eb4: jal 0x583c80
    a0 = sp + 0x10;                                             // 0x00580eb8: addiu $a0, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580ebc: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x4e6) = v0;                            // 0x00580ec0: sh $v0, 0x4e6($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580ec4: lw $v0, -0x5d74($gp)
    v1 = v0 + 0x4e6;                                            // 0x00580ec8: addiu $v1, $v0, 0x4e6
    v0 = *(uint16_t*)((v0) + 0x4e6);                            // 0x00580ecc: lhu $v0, 0x4e6($v0)
    if (v0 != 0) goto label_0x580ee0;                           // 0x00580ed0: bnez $v0, 0x580ee0
    /* nop */                                                   // 0x00580ed4: nop 
    v0 = 0x10;                                                  // 0x00580ed8: addiu $v0, $zero, 0x10
    *(uint16_t*)(v1) = v0;                                      // 0x00580edc: sh $v0, 0($v1)
label_0x580ee0:
    ra = *(int64_t*)(sp);                                       // 0x00580ee0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580ee4: move $v0, $zero
    return;                                                     // 0x00580ee8: jr $ra
    sp = sp + 0x120;                                            // 0x00580eec: addiu $sp, $sp, 0x120
}
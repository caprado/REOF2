/** @category game/state @status complete @author caprado */
void func_005bfee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bfee0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x005bfee4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x005bfee8: sd $ra, 0($sp)
    v1 = g_003137de;  // Global at 0x003137de                   // 0x005bfeec: lbu $v1, 0x37de($at)
    if (v1 != 0) goto label_0x5bff0c;                           // 0x005bfef0: bnez $v1, 0x5bff0c
    /* nop */                                                   // 0x005bfef4: nop 
    func_001afd40();  // 1afd40                                 // 0x005bfef8: jal 0x1afd40
    /* nop */                                                   // 0x005bfefc: nop 
    v1 = 1;                                                     // 0x005bff00: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x005bff04: lui $at, 0x31
    g_003137de = v1;  // Global at 0x003137de                   // 0x005bff08: sb $v1, 0x37de($at)
label_0x5bff0c:
    ra = *(int64_t*)(sp);                                       // 0x005bff0c: ld $ra, 0($sp)
    return;                                                     // 0x005bff10: jr $ra
    sp = sp + 0x10;                                             // 0x005bff14: addiu $sp, $sp, 0x10
}
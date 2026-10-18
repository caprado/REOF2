/** @category game/state @status complete @author caprado */
void func_005beda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005beda0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005beda4: sd $ra, 0($sp)
    func_005be9e0();  // 5be9e0                                 // 0x005beda8: jal 0x5be9e0
    /* nop */                                                   // 0x005bedac: nop 
    func_005bebf0();  // 5bebf0                                 // 0x005bedb0: jal 0x5bebf0
    /* nop */                                                   // 0x005bedb4: nop 
    func_00692aa0();  // 692aa0                                 // 0x005bedb8: jal 0x692aa0
    /* nop */                                                   // 0x005bedbc: nop 
    a0 = 2;                                                     // 0x005bedc0: addiu $a0, $zero, 2
    v1 = 0x0024af3c;  // gp-0x61b4                              // 0x005bedc4: addiu $v1, $gp, -0x61b4
label_0x5bedc8:
    v0 = v1 + a0;                                               // 0x005bedc8: addu $v0, $v1, $a0
    a0 = a0 + -1;                                               // 0x005bedcc: addiu $a0, $a0, -1
    *(uint8_t*)(v0) = 0;                                        // 0x005bedd0: sb $zero, 0($v0)
    /* nop */                                                   // 0x005bedd4: nop 
    /* nop */                                                   // 0x005bedd8: nop 
    if (a0 >= 0) goto label_0x5bedc8;                           // 0x005beddc: bgez $a0, 0x5bedc8
    /* nop */                                                   // 0x005bede0: nop 
    v1 = 1;                                                     // 0x005bede4: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x005bede8: lui $at, 0x49
    g_004912d6 = v1;  // Global at 0x004912d6                   // 0x005bedec: sb $v1, 0x12d6($at)
    v0 = 0xff;                                                  // 0x005bedf0: addiu $v0, $zero, 0xff
    at = 0x49 << 16;                                            // 0x005bedf4: lui $at, 0x49
    func_0065fdb0();  // 65fdb0                                 // 0x005bedf8: jal 0x65fdb0
    g_00490104 = v0;  // Global at 0x00490104                   // 0x005bedfc: sb $v0, 0x104($at)
    at = 0x31 << 16;                                            // 0x005bee00: lui $at, 0x31
    v1 = g_00308073;  // Global at 0x00308073                   // 0x005bee04: lbu $v1, -0x7f8d($at)
    at = 0x31 << 16;                                            // 0x005bee08: lui $at, 0x31
    g_003137ba = v1;  // Global at 0x003137ba                   // 0x005bee0c: sh $v1, 0x37ba($at)
    ra = *(int64_t*)(sp);                                       // 0x005bee10: ld $ra, 0($sp)
    return;                                                     // 0x005bee14: jr $ra
    sp = sp + 0x10;                                             // 0x005bee18: addiu $sp, $sp, 0x10
}
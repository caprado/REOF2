/** @category game/ui @status complete @author caprado */
void func_00550d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550d00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550d04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550d08: sq $s0, 0($sp)
    s0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00550d0c: lw $s0, -0x6080($gp)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00550d10: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x550d34;                           // 0x00550d14: beqz $v1, 0x550d34
    at = (v1 < 3) ? 1 : 0;                                      // 0x00550d18: slti $at, $v1, 3
    if (at == 0) goto label_0x550d34;                           // 0x00550d1c: beqz $at, 0x550d34
    a0 = s0;                                                    // 0x00550d20: move $a0, $s0
    func_005507b0();  // 5507b0                                 // 0x00550d24: jal 0x5507b0
    /* nop */                                                   // 0x00550d28: nop 
    func_0054f480();  // 54f480                                 // 0x00550d2c: jal 0x54f480
    a0 = s0;                                                    // 0x00550d30: move $a0, $s0
label_0x550d34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550d34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550d38: lq $s0, 0($sp)
    return;                                                     // 0x00550d3c: jr $ra
    sp = sp + 0x20;                                             // 0x00550d40: addiu $sp, $sp, 0x20
}
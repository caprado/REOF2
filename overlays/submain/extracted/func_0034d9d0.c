/** @category graphics/render @status complete @author caprado */
void func_0034d9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034d9d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034d9d4: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034d9d8: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034d9dc: addiu $a0, $zero, 0xe
    if (v0 == 0) goto label_0x34d9f0;                           // 0x0034d9e0: beqz $v0, 0x34d9f0
    /* nop */                                                   // 0x0034d9e4: nop 
    goto label_0x34da1c;                                        // 0x0034d9e8: b 0x34da1c
    v0 = 2;                                                     // 0x0034d9ec: addiu $v0, $zero, 2
label_0x34d9f0:
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d9f0: lw $v1, -0x6240($gp)
    if (v1 != 0) goto label_0x34da04;                           // 0x0034d9f4: bnez $v1, 0x34da04
    v0 = 2;                                                     // 0x0034d9f8: addiu $v0, $zero, 2
    goto label_0x34da20;                                        // 0x0034d9fc: b 0x34da20
    ra = *(int64_t*)(sp);                                       // 0x0034da00: ld $ra, 0($sp)
label_0x34da04:
    v0 = *(int32_t*)(v1);                                       // 0x0034da04: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x34da18;                           // 0x0034da08: bnez $v0, 0x34da18
    v0 = 2;                                                     // 0x0034da0c: addiu $v0, $zero, 2
    goto label_0x34da1c;                                        // 0x0034da10: b 0x34da1c
    /* nop */                                                   // 0x0034da14: nop 
label_0x34da18:
    v0 = *(uint8_t*)((v1) + 0x80);                              // 0x0034da18: lbu $v0, 0x80($v1)
label_0x34da1c:
    ra = *(int64_t*)(sp);                                       // 0x0034da1c: ld $ra, 0($sp)
label_0x34da20:
    return;                                                     // 0x0034da20: jr $ra
    sp = sp + 0x10;                                             // 0x0034da24: addiu $sp, $sp, 0x10
}
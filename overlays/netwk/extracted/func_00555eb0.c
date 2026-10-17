void func_00555eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555eb0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00555eb4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00555eb8: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x00555ebc: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x555ef0;                           // 0x00555ec0: beqz $v1, 0x555ef0
    /* nop */                                                   // 0x00555ec4: nop 
    func_00557560();  // 557560                                 // 0x00555ec8: jal 0x557560
    /* nop */                                                   // 0x00555ecc: nop 
    v0 = 1;                                                     // 0x00555ed0: addiu $v0, $zero, 1
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x00555ed4: sb $zero, 0x18($sp)
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x00555ed8: sb $v0, 0x19($sp)
    at = 0x64 << 16;                                            // 0x00555edc: lui $at, 0x64
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00555ee0: ld $a0, 0x18($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x00555ee4: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x00555ee8: jalr $v0
    a1 = sp + 0x18;                                             // 0x00555eec: addiu $a1, $sp, 0x18
label_0x555ef0:
    ra = *(int64_t*)(sp);                                       // 0x00555ef0: ld $ra, 0($sp)
    return;                                                     // 0x00555ef4: jr $ra
    sp = sp + 0x20;                                             // 0x00555ef8: addiu $sp, $sp, 0x20
}
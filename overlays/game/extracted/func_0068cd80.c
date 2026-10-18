/** @category graphics/render @status complete @author caprado */
void func_0068cd80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0068cd80: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x0068cd84: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0068cd88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068cd8c: sq $s0, 0($sp)
    v1 = g_003134cc;  // Global at 0x003134cc                   // 0x0068cd90: lb $v1, 0x34cc($at)
    s0 = a0;                                                    // 0x0068cd94: move $s0, $a0
    if (v1 == s0) goto label_0x68cdf4;                          // 0x0068cd98: beq $v1, $s0, 0x68cdf4
    v1 = 2;                                                     // 0x0068cd9c: addiu $v1, $zero, 2
    if (s0 == v1) goto label_0x68cde4;                          // 0x0068cda0: beq $s0, $v1, 0x68cde4
    /* nop */                                                   // 0x0068cda4: nop 
    v1 = 1;                                                     // 0x0068cda8: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x68cdd4;                          // 0x0068cdac: beq $s0, $v1, 0x68cdd4
    /* nop */                                                   // 0x0068cdb0: nop 
    if (s0 == 0) goto label_0x68cdc4;                           // 0x0068cdb4: beqz $s0, 0x68cdc4
    /* nop */                                                   // 0x0068cdb8: nop 
    goto label_0x68cdec;                                        // 0x0068cdbc: b 0x68cdec
    /* nop */                                                   // 0x0068cdc0: nop 
label_0x68cdc4:
    func_0068ce10();  // 68ce10                                 // 0x0068cdc4: jal 0x68ce10
    /* nop */                                                   // 0x0068cdc8: nop 
    goto label_0x68cdec;                                        // 0x0068cdcc: b 0x68cdec
    /* nop */                                                   // 0x0068cdd0: nop 
label_0x68cdd4:
    func_0068d1b0();  // 68d1b0                                 // 0x0068cdd4: jal 0x68d1b0
    /* nop */                                                   // 0x0068cdd8: nop 
    goto label_0x68cdec;                                        // 0x0068cddc: b 0x68cdec
    /* nop */                                                   // 0x0068cde0: nop 
label_0x68cde4:
    func_0068d350();  // 68d350                                 // 0x0068cde4: jal 0x68d350
    /* nop */                                                   // 0x0068cde8: nop 
label_0x68cdec:
    at = 0x31 << 16;                                            // 0x0068cdec: lui $at, 0x31
    g_003134cc = s0;  // Global at 0x003134cc                   // 0x0068cdf0: sb $s0, 0x34cc($at)
label_0x68cdf4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068cdf4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068cdf8: lq $s0, 0($sp)
    return;                                                     // 0x0068cdfc: jr $ra
    sp = sp + 0x20;                                             // 0x0068ce00: addiu $sp, $sp, 0x20
}
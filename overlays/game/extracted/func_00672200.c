void func_00672200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00672200: lui $at, 0x49
    v1 = *(int32_t*)(a0);                                       // 0x00672204: lw $v1, 0($a0)
    v0 = g_00490105;  // Global at 0x00490105                   // 0x00672208: lbu $v0, 0x105($at)
    if (v0 == v1) goto label_0x67222c;                          // 0x0067220c: beq $v0, $v1, 0x67222c
    v0 = 0;                                                     // 0x00672210: move $v0, $zero
    at = 0x49 << 16;                                            // 0x00672214: lui $at, 0x49
    v0 = 0xff;                                                  // 0x00672218: addiu $v0, $zero, 0xff
    g_00490105 = v1;  // Global at 0x00490105                   // 0x0067221c: sb $v1, 0x105($at)
    at = 0x49 << 16;                                            // 0x00672220: lui $at, 0x49
    g_00490104 = v0;  // Global at 0x00490104                   // 0x00672224: sb $v0, 0x104($at)
    v0 = 0;                                                     // 0x00672228: move $v0, $zero
label_0x67222c:
    return;                                                     // 0x0067222c: jr $ra
}
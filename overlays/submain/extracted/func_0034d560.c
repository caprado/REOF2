/** @category graphics/render @status complete @author caprado */
void func_0034d560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034d560: addiu $sp, $sp, -0x10
    v1 = 0x33 << 16;                                            // 0x0034d564: lui $v1, 0x33
    *(uint64_t*)(sp) = ra;                                      // 0x0034d568: sd $ra, 0($sp)
    v1 = 0x0032e0f0;  // v1 + -0x1f10                           // 0x0034d56c: addiu $v1, $v1, -0x1f10
    v0 = -1;                                                    // 0x0034d570: addiu $v0, $zero, -1
    g_0024aeb0 = v1;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d574: sw $v1, -0x6240($gp)
    g_00249690 = v0;  // Global at 0x00249690 (gp-0x7a60)       // 0x0034d578: sw $v0, -0x7a60($gp)
    at = 0x54 << 16;                                            // 0x0034d57c: lui $at, 0x54
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d580: lw $v0, -0x6240($gp)
    g_00541ef0 = 0;  // Global at 0x00541ef0                    // 0x0034d584: sb $zero, 0x1ef0($at)
    a0 = *(int32_t*)(v0);                                       // 0x0034d588: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x34d5c4;                           // 0x0034d58c: beqz $a0, 0x34d5c4
    /* nop */                                                   // 0x0034d590: nop 
    v0 = *(int32_t*)(a0);                                       // 0x0034d594: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x0034d598: lw $v0, 0x1c($v0)
    /* call function at address in v0 */                        // 0x0034d59c: jalr $v0
    /* nop */                                                   // 0x0034d5a0: nop 
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d5a4: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034d5a8: lw $a0, 0($v0)
    v0 = *(int32_t*)(a0);                                       // 0x0034d5ac: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x14);                              // 0x0034d5b0: lw $v0, 0x14($v0)
    /* call function at address in v0 */                        // 0x0034d5b4: jalr $v0
    /* nop */                                                   // 0x0034d5b8: nop 
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d5bc: lw $v0, -0x6240($gp)
    *(uint32_t*)(v0) = 0;                                       // 0x0034d5c0: sw $zero, 0($v0)
label_0x34d5c4:
    at = 0x31 << 16;                                            // 0x0034d5c4: lui $at, 0x31
    v0 = 1;                                                     // 0x0034d5c8: addiu $v0, $zero, 1
    g_003137b5 = 0;  // Global at 0x003137b5                    // 0x0034d5cc: sb $zero, 0x37b5($at)
    at = 0x49 << 16;                                            // 0x0034d5d0: lui $at, 0x49
    g_004912dc = v0;  // Global at 0x004912dc                   // 0x0034d5d4: sb $v0, 0x12dc($at)
    at = 0x31 << 16;                                            // 0x0034d5d8: lui $at, 0x31
    func_0034c320();  // 34c320                                 // 0x0034d5dc: jal 0x34c320
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034d5e0: sb $zero, 0x37dc($at)
    g_0024b05c = 0;  // Global at 0x0024b05c (gp-0x6094)        // 0x0034d5e4: sw $zero, -0x6094($gp)
    ra = *(int64_t*)(sp);                                       // 0x0034d5e8: ld $ra, 0($sp)
    return;                                                     // 0x0034d5ec: jr $ra
    sp = sp + 0x10;                                             // 0x0034d5f0: addiu $sp, $sp, 0x10
}
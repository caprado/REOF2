void func_006dc4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dc4f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006dc4f4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006dc4f8: lw $v0, 0x24($a0)
    if (v0 != 0) goto label_0x6dc514;                           // 0x006dc4fc: bnez $v0, 0x6dc514
    g_0024b298 = v0;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc500: sw $v0, -0x5e58($gp)
    func_006ddea0();  // 6ddea0                                 // 0x006dc504: jal 0x6ddea0
    /* nop */                                                   // 0x006dc508: nop 
    goto label_0x6dc554;                                        // 0x006dc50c: b 0x6dc554
    ra = *(int64_t*)(sp);                                       // 0x006dc510: ld $ra, 0($sp)
label_0x6dc514:
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc514: lw $v1, -0x5e58($gp)
    v0 = 0x75 << 16;                                            // 0x006dc518: lui $v0, 0x75
    v0 = 0x0074daa0;  // v0 + -0x2560                           // 0x006dc51c: addiu $v0, $v0, -0x2560
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x006dc520: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x006dc524: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x006dc528: lwc1 $f0, 0x40($v1)
    *(float*)((a0) + 0xc60) = FPU_F2;  // Store float           // 0x006dc52c: swc1 $f2, 0xc60($a0)
    *(float*)((a0) + 0xc64) = FPU_F1;  // Store float           // 0x006dc530: swc1 $f1, 0xc64($a0)
    *(float*)((a0) + 0xc68) = FPU_F0;  // Store float           // 0x006dc534: swc1 $f0, 0xc68($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006dc538: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006dc53c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006dc540: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006dc544: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006dc548: jalr $v0
    /* nop */                                                   // 0x006dc54c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006dc550: ld $ra, 0($sp)
label_0x6dc554:
    return;                                                     // 0x006dc554: jr $ra
    sp = sp + 0x10;                                             // 0x006dc558: addiu $sp, $sp, 0x10
}
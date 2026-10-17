void func_0034ab30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034ab30: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x0034ab34: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034ab38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034ab3c: sq $s0, 0($sp)
    v0 = g_003137b2;  // Global at 0x003137b2                   // 0x0034ab40: lbu $v0, 0x37b2($at)
    if (v0 == 0) goto label_0x34ab54;                           // 0x0034ab44: beqz $v0, 0x34ab54
    s0 = a0;                                                    // 0x0034ab48: move $s0, $a0
    goto label_0x34ac1c;                                        // 0x0034ab4c: b 0x34ac1c
    v0 = 0;                                                     // 0x0034ab50: move $v0, $zero
label_0x34ab54:
    at = 0x49 << 16;                                            // 0x0034ab54: lui $at, 0x49
    v0 = 4;                                                     // 0x0034ab58: addiu $v0, $zero, 4
    v1 = g_004912a0;  // Global at 0x004912a0                   // 0x0034ab5c: lb $v1, 0x12a0($at)
    if (v1 != v0) goto label_0x34ab94;                          // 0x0034ab60: bne $v1, $v0, 0x34ab94
    a0 = s0;                                                    // 0x0034ab64: move $a0, $s0
    at = 0x49 << 16;                                            // 0x0034ab68: lui $at, 0x49
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x0034ab6c: lb $v1, 0x12a1($at)
    if (v1 == 0) goto label_0x34ab88;                           // 0x0034ab70: beqz $v1, 0x34ab88
    v0 = 0;                                                     // 0x0034ab74: move $v0, $zero
    v0 = 1;                                                     // 0x0034ab78: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x34ab90;                          // 0x0034ab7c: bne $v1, $v0, 0x34ab90
    /* nop */                                                   // 0x0034ab80: nop 
    v0 = 0;                                                     // 0x0034ab84: move $v0, $zero
label_0x34ab88:
    goto label_0x34ac20;                                        // 0x0034ab88: b 0x34ac20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034ab8c: ld $ra, 0x10($sp)
label_0x34ab90:
    a0 = s0;                                                    // 0x0034ab90: move $a0, $s0
label_0x34ab94:
    func_0034a8b0();  // 34a8b0                                 // 0x0034ab94: jal 0x34a8b0
    /* nop */                                                   // 0x0034ab98: nop 
    v0 = g_0024b000;  // Global at 0x0024b000 (gp-0x60f0)       // 0x0034ab9c: lw $v0, -0x60f0($gp)
    at = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x0034aba0: sltiu $at, $v0, 0x10
    if (at == 0) goto label_0x34ac18;                           // 0x0034aba4: beqz $at, 0x34ac18
    a2 = v0 << 4;                                               // 0x0034aba8: sll $a2, $v0, 4
    at = 0x31 << 16;                                            // 0x0034abac: lui $at, 0x31
    v0 = 0x54 << 16;                                            // 0x0034abb0: lui $v0, 0x54
    v0 = 0x00541470;  // v0 + 0x1470                            // 0x0034abb4: addiu $v0, $v0, 0x1470
    v1 = v0 + a2;                                               // 0x0034abb8: addu $v1, $v0, $a2
    *(uint32_t*)(v1) = s0;                                      // 0x0034abbc: sw $s0, 0($v1)
    v0 = 0x54 << 16;                                            // 0x0034abc0: lui $v0, 0x54
    FPU_F0 = *(float*)((at) + 0x34d0);  // Load float           // 0x0034abc4: lwc1 $f0, 0x34d0($at)
    v0 = 0x00541474;  // v0 + 0x1474                            // 0x0034abc8: addiu $v0, $v0, 0x1474
    a1 = v0 + a2;                                               // 0x0034abcc: addu $a1, $v0, $a2
    v0 = 0x54 << 16;                                            // 0x0034abd0: lui $v0, 0x54
    v0 = 0x00541478;  // v0 + 0x1478                            // 0x0034abd4: addiu $v0, $v0, 0x1478
    a0 = v0 + a2;                                               // 0x0034abd8: addu $a0, $v0, $a2
    v0 = 0x54 << 16;                                            // 0x0034abdc: lui $v0, 0x54
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0034abe0: swc1 $f0, 0($a1)
    at = 0x31 << 16;                                            // 0x0034abe4: lui $at, 0x31
    FPU_F0 = *(float*)((at) + 0x34d4);  // Load float           // 0x0034abe8: lwc1 $f0, 0x34d4($at)
    v0 = 0x0054147c;  // v0 + 0x147c                            // 0x0034abec: addiu $v0, $v0, 0x147c
    v1 = v0 + a2;                                               // 0x0034abf0: addu $v1, $v0, $a2
    v0 = 1;                                                     // 0x0034abf4: addiu $v0, $zero, 1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0034abf8: swc1 $f0, 0($a0)
    at = 0x31 << 16;                                            // 0x0034abfc: lui $at, 0x31
    FPU_F0 = *(float*)((at) + 0x34d8);  // Load float           // 0x0034ac00: lwc1 $f0, 0x34d8($at)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0034ac04: swc1 $f0, 0($v1)
    v1 = g_0024b000;  // Global at 0x0024b000 (gp-0x60f0)       // 0x0034ac08: lw $v1, -0x60f0($gp)
    v1 = v1 + 1;                                                // 0x0034ac0c: addiu $v1, $v1, 1
    goto label_0x34ac1c;                                        // 0x0034ac10: b 0x34ac1c
    g_0024b000 = v1;  // Global at 0x0024b000 (gp-0x60f0)       // 0x0034ac14: sw $v1, -0x60f0($gp)
label_0x34ac18:
    v0 = 0;                                                     // 0x0034ac18: move $v0, $zero
label_0x34ac1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034ac1c: ld $ra, 0x10($sp)
label_0x34ac20:
    s0 = *(vec128_t*)(sp);                                      // 0x0034ac20: lq $s0, 0($sp)
    return;                                                     // 0x0034ac24: jr $ra
    sp = sp + 0x20;                                             // 0x0034ac28: addiu $sp, $sp, 0x20
}
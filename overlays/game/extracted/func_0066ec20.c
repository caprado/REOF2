void func_0066ec20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066ec20: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x0066ec24: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0066ec28: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0066ec2c: lw $v1, 4($a0)
    if (v1 == v0) goto label_0x66eca4;                          // 0x0066ec30: beq $v1, $v0, 0x66eca4
    a1 = *(int32_t*)(a0);                                       // 0x0066ec34: lw $a1, 0($a0)
    v0 = 1;                                                     // 0x0066ec38: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x66ec64;                          // 0x0066ec3c: beq $v1, $v0, 0x66ec64
    /* nop */                                                   // 0x0066ec40: nop 
    if (v1 == 0) goto label_0x66ec54;                           // 0x0066ec44: beqz $v1, 0x66ec54
    a0 = 0;                                                     // 0x0066ec48: move $a0, $zero
    goto label_0x66ecd4;                                        // 0x0066ec4c: b 0x66ecd4
    ra = *(int64_t*)(sp);                                       // 0x0066ec50: ld $ra, 0($sp)
label_0x66ec54:
    func_001b8170();  // 1b8170                                 // 0x0066ec54: jal 0x1b8170
    /* nop */                                                   // 0x0066ec58: nop 
    goto label_0x66ecd0;                                        // 0x0066ec5c: b 0x66ecd0
    /* nop */                                                   // 0x0066ec60: nop 
label_0x66ec64:
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0066ec64: lw $a0, 8($a0)
    v0 = 4;                                                     // 0x0066ec68: addiu $v0, $zero, 4
    if (a0 != v0) goto label_0x66ec80;                          // 0x0066ec6c: bne $a0, $v0, 0x66ec80
    v1 = a0 << 4;                                               // 0x0066ec70: sll $v1, $a0, 4
    at = 0x49 << 16;                                            // 0x0066ec74: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066ec78: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x0066ec7c: sll $v1, $a0, 4
label_0x66ec80:
    v0 = 0x48 << 16;                                            // 0x0066ec80: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x0066ec84: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0066ec88: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0066ec8c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0066ec90: addu $v0, $v0, $v1
    func_001b8170();  // 1b8170                                 // 0x0066ec94: jal 0x1b8170
    a0 = v0 + 0x38;                                             // 0x0066ec98: addiu $a0, $v0, 0x38
    goto label_0x66ecd0;                                        // 0x0066ec9c: b 0x66ecd0
    /* nop */                                                   // 0x0066eca0: nop 
label_0x66eca4:
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0066eca4: lwc1 $f0, 8($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066eca8: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x0066ecac: swc1 $f0, 0x10($sp)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x0066ecb0: lwc1 $f0, 0xc($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ecb4: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x0066ecb8: swc1 $f0, 0x14($sp)
    FPU_F0 = *(float*)((a0) + 0x10);  // Load float             // 0x0066ecbc: lwc1 $f0, 0x10($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ecc0: cvt.s.w $f0, $f0
    a0 = sp + 0x10;                                             // 0x0066ecc4: addiu $a0, $sp, 0x10
    func_001b8170();  // 1b8170                                 // 0x0066ecc8: jal 0x1b8170
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x0066eccc: swc1 $f0, 0x18($sp)
label_0x66ecd0:
    ra = *(int64_t*)(sp);                                       // 0x0066ecd0: ld $ra, 0($sp)
label_0x66ecd4:
    v0 = 0;                                                     // 0x0066ecd4: move $v0, $zero
    return;                                                     // 0x0066ecd8: jr $ra
    sp = sp + 0x20;                                             // 0x0066ecdc: addiu $sp, $sp, 0x20
}
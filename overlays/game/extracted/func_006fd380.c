void func_006fd380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fd380: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006fd384: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fd388: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fd38c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006fd390: move $s0, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x006fd394: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x6fd3c0;                          // 0x006fd398: beq $a0, $v1, 0x6fd3c0
    a2 = s0 + 0x60;                                             // 0x006fd39c: addiu $a2, $s0, 0x60
    if (a0 == 0) goto label_0x6fd3b0;                           // 0x006fd3a0: beqz $a0, 0x6fd3b0
    at = 0x49 << 16;                                            // 0x006fd3a4: lui $at, 0x49
    goto label_0x6fd3f4;                                        // 0x006fd3a8: b 0x6fd3f4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd3ac: ld $ra, 0x10($sp)
label_0x6fd3b0:
    g_00491192 = 0;  // Global at 0x00491192                    // 0x006fd3b0: sb $zero, 0x1192($at)
    v1 = *(int8_t*)((s0) + 4);                                  // 0x006fd3b4: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x006fd3b8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fd3bc: sb $v1, 4($s0)
label_0x6fd3c0:
    a1 = *(int32_t*)(a2);                                       // 0x006fd3c0: lw $a1, 0($a2)
    at = 0x49 << 16;                                            // 0x006fd3c4: lui $at, 0x49
    a0 = g_00491192;  // Global at 0x00491192                   // 0x006fd3c8: lbu $a0, 0x1192($at)
    v1 = a1 & 0xff;                                             // 0x006fd3cc: andi $v1, $a1, 0xff
    v1 = a0 & v1;                                               // 0x006fd3d0: and $v1, $a0, $v1
    if (a1 != v1) goto label_0x6fd3f0;                          // 0x006fd3d4: bne $a1, $v1, 0x6fd3f0
    /* nop */                                                   // 0x006fd3d8: nop 
    a0 = *(int32_t*)((a2) + 4);                                 // 0x006fd3dc: lw $a0, 4($a2)
    func_005433f0();  // 5433f0                                 // 0x006fd3e0: jal 0x5433f0
    a1 = 1;                                                     // 0x006fd3e4: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006fd3e8: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fd3ec: move $a0, $s0
label_0x6fd3f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd3f0: ld $ra, 0x10($sp)
label_0x6fd3f4:
    s0 = *(vec128_t*)(sp);                                      // 0x006fd3f4: lq $s0, 0($sp)
    return;                                                     // 0x006fd3f8: jr $ra
    sp = sp + 0x20;                                             // 0x006fd3fc: addiu $sp, $sp, 0x20
}
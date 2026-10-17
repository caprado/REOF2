/** @category: graphics/sync @status: complete @author: caprado */
void func_00113098() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00113098: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0011309c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001130a0: sd $ra, 0x10($sp)
    func_001123a0();  // 1123a0                                 // 0x001130a4: jal 0x1123a0
    /* nop */                                                   // 0x001130a8: nop 
    s0 = v0;                                                    // 0x001130ac: move $s0, $v0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x001130b0: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x1130f8;                           // 0x001130b4: bnez $v0, 0x1130f8
    /* nop */                                                   // 0x001130b8: nop 
    func_00114770();  // 114770                                 // 0x001130bc: jal 0x114770
    /* nop */                                                   // 0x001130c0: nop 
    v1 = *(int16_t*)(s0);                                       // 0x001130c4: lh $v1, 0($s0)
    v0 = 1;                                                     // 0x001130c8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x113120;                          // 0x001130cc: bne $v1, $v0, 0x113120
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001130d0: ld $ra, 0x10($sp)
    v1 = 0x1200 << 16;                                          // 0x001130d4: lui $v1, 0x1200
    v1 = 0x12001000;  // v1 | 0x1000                            // 0x001130d8: ori $v1, $v1, 0x1000
    v0 = g_12001000;  // Global at 0x12001000                   // 0x001130dc: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> 0xd;  // 64-bit                        // 0x001130e0: dsrl $v0, $v0, 0xd
    v0 = v0 & 1;                                                // 0x001130e4: andi $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x001130e8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001130ec: dsra32 $v0, $v0, 0
    goto label_0x113124;                                        // 0x001130f0: b 0x113124
    s0 = *(int64_t*)(sp);                                       // 0x001130f4: ld $s0, 0($sp)
label_0x1130f8:
    func_00114800();  // 114800                                 // 0x001130f8: jal 0x114800
    /* nop */                                                   // 0x001130fc: nop 
    v0 = v0 >> 0xd;  // 64-bit                                  // 0x00113100: dsra $v0, $v0, 0xd
    v1 = *(int16_t*)(s0);                                       // 0x00113104: lh $v1, 0($s0)
    a0 = v0 & 1;                                                // 0x00113108: andi $a0, $v0, 1
    v0 = 1;                                                     // 0x0011310c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x113120;                          // 0x00113110: bne $v1, $v0, 0x113120
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00113114: ld $ra, 0x10($sp)
    v0 = (int64_t)a0 << 0x20;                                   // 0x00113118: dsll32 $v0, $a0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0011311c: dsra32 $v0, $v0, 0
label_0x113120:
    s0 = *(int64_t*)(sp);                                       // 0x00113120: ld $s0, 0($sp)
label_0x113124:
    return;                                                     // 0x00113124: jr $ra
    sp = sp + 0x20;                                             // 0x00113128: addiu $sp, $sp, 0x20
}
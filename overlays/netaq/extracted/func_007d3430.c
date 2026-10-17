void func_007d3430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d3430: addiu $sp, $sp, -0x20
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3434: slti $at, $a0, 4
    if (at == 0) goto label_0x7d34b0;                           // 0x007d3438: beqz $at, 0x7d34b0
    *(uint64_t*)(sp) = ra;                                      // 0x007d343c: sd $ra, 0($sp)
    if (a2 != 0) goto label_0x7d34b0;                           // 0x007d3440: bnez $a2, 0x7d34b0
    a1 = a0 << 4;                                               // 0x007d3444: sll $a1, $a0, 4
    v1 = 0x48 << 16;                                            // 0x007d3448: lui $v1, 0x48
    a1 = a1 + a0;                                               // 0x007d344c: addu $a1, $a1, $a0
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d3450: addiu $v1, $v1, -0x40ee
    a1 = a1 << 8;                                               // 0x007d3454: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d3458: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x007d345c: lhu $v1, 0($v1)
    at = (v1 < 0x80) ? 1 : 0;                                   // 0x007d3460: slti $at, $v1, 0x80
    if (at == 0) goto label_0x7d34b0;                           // 0x007d3464: beqz $at, 0x7d34b0
    /* nop */                                                   // 0x007d3468: nop 
    v0 = 8;                                                     // 0x007d346c: addiu $v0, $zero, 8
    a3 = 4;                                                     // 0x007d3470: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x007d3474: sb $v0, 0x11($sp)
    at = 0x49 << 16;                                            // 0x007d3478: lui $at, 0x49
    v0 = 1;                                                     // 0x007d347c: addiu $v0, $zero, 1
    *(uint8_t*)((sp) + 0x15) = a0;                              // 0x007d3480: sb $a0, 0x15($sp)
    *(uint8_t*)((sp) + 0x14) = v0;                              // 0x007d3484: sb $v0, 0x14($sp)
    a1 = sp + 0x10;                                             // 0x007d3488: addiu $a1, $sp, 0x10
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d348c: lbu $v0, 0x12bd($at)
    a2 = 0;                                                     // 0x007d3490: move $a2, $zero
    *(uint8_t*)((sp) + 0x16) = v1;                              // 0x007d3494: sb $v1, 0x16($sp)
    a0 = 7;                                                     // 0x007d3498: addiu $a0, $zero, 7
    *(uint8_t*)((sp) + 0x10) = a3;                              // 0x007d349c: sb $a3, 0x10($sp)
    *(uint8_t*)((sp) + 0x13) = a3;                              // 0x007d34a0: sb $a3, 0x13($sp)
    *(uint8_t*)((sp) + 0x17) = 0;                               // 0x007d34a4: sb $zero, 0x17($sp)
    func_007d4900();  // 7d4900                                 // 0x007d34a8: jal 0x7d4900
    *(uint8_t*)((sp) + 0x12) = v0;                              // 0x007d34ac: sb $v0, 0x12($sp)
label_0x7d34b0:
    ra = *(int64_t*)(sp);                                       // 0x007d34b0: ld $ra, 0($sp)
    return;                                                     // 0x007d34b4: jr $ra
    sp = sp + 0x20;                                             // 0x007d34b8: addiu $sp, $sp, 0x20
}
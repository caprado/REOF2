void func_006cb3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cb3e0: addiu $sp, $sp, -0x20
    v1 = 0x2c;                                                  // 0x006cb3e4: addiu $v1, $zero, 0x2c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb3e8: sd $ra, 0x10($sp)
    v0 = 0xb0;                                                  // 0x006cb3ec: addiu $v0, $zero, 0xb0
    *(vec128_t*)(sp) = s0;                                      // 0x006cb3f0: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x006cb3f4: lw $a1, 0x24($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006cb3f8: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006cb3fc: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x2000;                                           // 0x006cb400: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006cb404: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a1) + 0x54b);                             // 0x006cb408: lbu $v1, 0x54b($a1)
    if (v1 == v0) goto label_0x6cb444;                          // 0x006cb40c: beq $v1, $v0, 0x6cb444
    s0 = a0;                                                    // 0x006cb410: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006cb414: lbu $v0, 0xa($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006cb418: slti $at, $v0, 2
    if (at != 0) goto label_0x6cb444;                           // 0x006cb41c: bnez $at, 0x6cb444
    at = (v0 < 5) ? 1 : 0;                                      // 0x006cb420: slti $at, $v0, 5
    if (at == 0) goto label_0x6cb444;                           // 0x006cb424: beqz $at, 0x6cb444
    a1 = 3;                                                     // 0x006cb428: addiu $a1, $zero, 3
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb42c: jal 0x6cb9a0
    a2 = 0;                                                     // 0x006cb430: move $a2, $zero
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006cb434: lw $v1, 0xcb0($s0)
    v0 = -0x2001;                                               // 0x006cb438: addiu $v0, $zero, -0x2001
    v0 = v1 & v0;                                               // 0x006cb43c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006cb440: sw $v0, 0xcb0($s0)
label_0x6cb444:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006cb444: lbu $v1, 0xa($s0)
    v0 = 0x74 << 16;                                            // 0x006cb448: lui $v0, 0x74
    v0 = 0x00740dd0;  // v0 + 0xdd0                             // 0x006cb44c: addiu $v0, $v0, 0xdd0
    v1 = v1 << 2;                                               // 0x006cb450: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cb454: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cb458: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006cb45c: jalr $v0
    a0 = s0;                                                    // 0x006cb460: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb464: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb468: lq $s0, 0($sp)
    return;                                                     // 0x006cb46c: jr $ra
    sp = sp + 0x20;                                             // 0x006cb470: addiu $sp, $sp, 0x20
}
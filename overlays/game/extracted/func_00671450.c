/** @category game/state @status complete @author caprado */
void func_00671450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00671450: lw $v0, 8($a0)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x00671454: lw $a2, 4($a0)
    at = (v0 < 0x64) ? 1 : 0;                                   // 0x00671458: slti $at, $v0, 0x64
    if (at == 0) goto label_0x6714ac;                           // 0x0067145c: beqz $at, 0x6714ac
    v1 = *(int32_t*)(a0);                                       // 0x00671460: lw $v1, 0($a0)
    at = 0x49 << 16;                                            // 0x00671464: lui $at, 0x49
    a0 = v1 << 6;                                               // 0x00671468: sll $a0, $v1, 6
    a3 = g_0049135a;  // Global at 0x0049135a                   // 0x0067146c: lbu $a3, 0x135a($at)
    v0 = v0 & 0xf;                                              // 0x00671470: andi $v0, $v0, 0xf
    v1 = 0x47 << 16;                                            // 0x00671474: lui $v1, 0x47
    a1 = v0 << 1;                                               // 0x00671478: sll $a1, $v0, 1
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x0067147c: addiu $v1, $v1, 0x76e0
    v0 = a2 << 1;                                               // 0x00671480: sll $v0, $a2, 1
    v1 = v1 + a0;                                               // 0x00671484: addu $v1, $v1, $a0
    a2 = 0x72 << 16;                                            // 0x00671488: lui $a2, 0x72
    v0 = v0 + v1;                                               // 0x0067148c: addu $v0, $v0, $v1
    a2 = 0x007253b0;  // a2 + 0x53b0                            // 0x00671490: addiu $a2, $a2, 0x53b0
    v1 = a3 << 5;                                               // 0x00671494: sll $v1, $a3, 5
    v1 = a2 + v1;                                               // 0x00671498: addu $v1, $a2, $v1
    v1 = a1 + v1;                                               // 0x0067149c: addu $v1, $a1, $v1
    v1 = *(uint16_t*)(v1);                                      // 0x006714a0: lhu $v1, 0($v1)
    goto label_0x6714f8;                                        // 0x006714a4: b 0x6714f8
    *(uint16_t*)(v0) = v1;                                      // 0x006714a8: sh $v1, 0($v0)
label_0x6714ac:
    at = 0x31 << 16;                                            // 0x006714ac: lui $at, 0x31
    v0 = v0 + -0x64;                                            // 0x006714b0: addiu $v0, $v0, -0x64
    a3 = g_00313814;  // Global at 0x00313814                   // 0x006714b4: lw $a3, 0x3814($at)
    a0 = v1 << 6;                                               // 0x006714b8: sll $a0, $v1, 6
    v1 = v0 & 0xf;                                              // 0x006714bc: andi $v1, $v0, 0xf
    a1 = v1 << 2;                                               // 0x006714c0: sll $a1, $v1, 2
    v0 = a2 << 1;                                               // 0x006714c4: sll $v0, $a2, 1
    v1 = 0x47 << 16;                                            // 0x006714c8: lui $v1, 0x47
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x006714cc: addiu $v1, $v1, 0x76e0
    v1 = v1 + a0;                                               // 0x006714d0: addu $v1, $v1, $a0
    at = 0x49 << 16;                                            // 0x006714d4: lui $at, 0x49
    v0 = v0 + v1;                                               // 0x006714d8: addu $v0, $v0, $v1
    a2 = g_0049135a;  // Global at 0x0049135a                   // 0x006714dc: lbu $a2, 0x135a($at)
    v1 = *(int32_t*)((a3) + 0x30);                              // 0x006714e0: lw $v1, 0x30($a3)
    a0 = a2 << 6;                                               // 0x006714e4: sll $a0, $a2, 6
    v1 = v1 + a0;                                               // 0x006714e8: addu $v1, $v1, $a0
    v1 = v1 + a1;                                               // 0x006714ec: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006714f0: lw $v1, 0($v1)
    *(uint16_t*)(v0) = v1;                                      // 0x006714f4: sh $v1, 0($v0)
label_0x6714f8:
    return;                                                     // 0x006714f8: jr $ra
    v0 = 0;                                                     // 0x006714fc: move $v0, $zero
}
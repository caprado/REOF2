void func_00586050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00586050: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00586054: sd $ra, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586058: lw $a1, -0x5d74($gp)
    v1 = *(int32_t*)((a1) + 0x1c);                              // 0x0058605c: lw $v1, 0x1c($a1)
    if (v1 == 0) goto label_0x5860cc;                           // 0x00586060: beqz $v1, 0x5860cc
    at = 1 << 16;                                               // 0x00586064: lui $at, 1
    at = a1 + at;                                               // 0x00586068: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x0058606c: lhu $v1, -0x2740($at)
    at = 1 << 16;                                               // 0x00586070: lui $at, 1
    at = a1 + at;                                               // 0x00586074: addu $at, $a1, $at
    v0 = *(uint16_t*)((at) + -0x2744);                          // 0x00586078: lhu $v0, -0x2744($at)
    at = 1 << 16;                                               // 0x0058607c: lui $at, 1
    v0 = v1 - v0;                                               // 0x00586080: subu $v0, $v1, $v0
    at = a1 + at;                                               // 0x00586084: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x2738) = v0;                          // 0x00586088: sh $v0, -0x2738($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058608c: lw $v1, -0x5d74($gp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00586090: lw $v0, 0x1c($v1)
    v0 = v0 + v1;                                               // 0x00586094: addu $v0, $v0, $v1
    func_005846d0();  // 5846d0                                 // 0x00586098: jal 0x5846d0
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x0058609c: sb $zero, 0x20($v0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005860a0: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005860a4: lui $at, 1
    at = a0 + at;                                               // 0x005860a8: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x005860ac: lhu $v1, -0x2740($at)
    at = 1 << 16;                                               // 0x005860b0: lui $at, 1
    at = a0 + at;                                               // 0x005860b4: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2744) = v1;                          // 0x005860b8: sh $v1, -0x2744($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005860bc: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0x1c) = 0;                              // 0x005860c0: sw $zero, 0x1c($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005860c4: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0x18d) = 0;                              // 0x005860c8: sb $zero, 0x18d($v1)
label_0x5860cc:
    ra = *(int64_t*)(sp);                                       // 0x005860cc: ld $ra, 0($sp)
    return;                                                     // 0x005860d0: jr $ra
    sp = sp + 0x10;                                             // 0x005860d4: addiu $sp, $sp, 0x10
}
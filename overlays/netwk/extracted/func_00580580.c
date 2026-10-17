void func_00580580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580580: addiu $sp, $sp, -0x20
    a0 = a1;                                                    // 0x00580584: move $a0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580588: sd $ra, 0x10($sp)
    func_00586340();  // 586340                                 // 0x0058058c: jal 0x586340
    *(vec128_t*)(sp) = s0;                                      // 0x00580590: sq $s0, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580594: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00580598: lui $at, 1
    at = a0 + at;                                               // 0x0058059c: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x005805a0: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x5805e8;                           // 0x005805a4: beqz $v0, 0x5805e8
    v0 = 0x3c;                                                  // 0x005805a8: addiu $v0, $zero, 0x3c
    at = 1 << 16;                                               // 0x005805ac: lui $at, 1
    at = a0 + at;                                               // 0x005805b0: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005805b4: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005805b8: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005805bc: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005805c0: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005805c4: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005805c8: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005805cc: addu $v0, $a0, $v0
    s0 = v0 + 0x24e0;                                           // 0x005805d0: addiu $s0, $v0, 0x24e0
    func_005869e0();  // 5869e0                                 // 0x005805d4: jal 0x5869e0
    a0 = s0;                                                    // 0x005805d8: move $a0, $s0
    v0 = 0x3c;                                                  // 0x005805dc: addiu $v0, $zero, 0x3c
    goto label_0x5805ec;                                        // 0x005805e0: b 0x5805ec
    *(uint16_t*)((s0) + 0x3e) = v0;                             // 0x005805e4: sh $v0, 0x3e($s0)
label_0x5805e8:
    *(uint16_t*)((a0) + 0x12) = v0;                             // 0x005805e8: sh $v0, 0x12($a0)
label_0x5805ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005805ec: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x005805f0: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005805f4: lq $s0, 0($sp)
    return;                                                     // 0x005805f8: jr $ra
    sp = sp + 0x20;                                             // 0x005805fc: addiu $sp, $sp, 0x20
}
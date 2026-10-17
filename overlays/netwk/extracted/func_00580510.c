void func_00580510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580510: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00580514: sd $ra, 0($sp)
    func_00586340();  // 586340                                 // 0x00580518: jal 0x586340
    a0 = a1;                                                    // 0x0058051c: move $a0, $a1
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580520: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00580524: lui $at, 1
    at = a0 + at;                                               // 0x00580528: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0058052c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x580560;                           // 0x00580530: beqz $v0, 0x580560
    at = 1 << 16;                                               // 0x00580534: lui $at, 1
    at = a0 + at;                                               // 0x00580538: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058053c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00580540: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00580544: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00580548: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058054c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00580550: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x00580554: addu $v0, $v0, $a0
    goto label_0x580564;                                        // 0x00580558: b 0x580564
    *(uint16_t*)((v0) + 0x251e) = 0;                            // 0x0058055c: sh $zero, 0x251e($v0)
label_0x580560:
    *(uint16_t*)((a0) + 0x12) = 0;                              // 0x00580560: sh $zero, 0x12($a0)
label_0x580564:
    ra = *(int64_t*)(sp);                                       // 0x00580564: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580568: move $v0, $zero
    return;                                                     // 0x0058056c: jr $ra
    sp = sp + 0x10;                                             // 0x00580570: addiu $sp, $sp, 0x10
}
void func_00586640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586640: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00586644: lui $at, 1
    at = a1 + at;                                               // 0x00586648: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0058664c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x586680;                           // 0x00586650: beqz $v0, 0x586680
    at = 1 << 16;                                               // 0x00586654: lui $at, 1
    at = a1 + at;                                               // 0x00586658: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058665c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00586660: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00586664: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00586668: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058666c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00586670: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x00586674: addu $v0, $v0, $a1
    goto label_0x586684;                                        // 0x00586678: b 0x586684
    a0 = *(uint8_t*)((v0) + 0x252f);                            // 0x0058667c: lbu $a0, 0x252f($v0)
label_0x586680:
    a0 = *(uint8_t*)((a1) + 0x17c);                             // 0x00586680: lbu $a0, 0x17c($a1)
label_0x586684:
    v0 = *(int16_t*)((a1) + 0x124);                             // 0x00586684: lh $v0, 0x124($a1)
    if (v0 <= 0) goto label_0x58669c;                           // 0x00586688: blez $v0, 0x58669c
    v1 = a1 + 0x124;                                            // 0x0058668c: addiu $v1, $a1, 0x124
    v0 = v0 + -1;                                               // 0x00586690: addiu $v0, $v0, -1
    goto label_0x5866a0;                                        // 0x00586694: b 0x5866a0
    *(uint16_t*)(v1) = v0;                                      // 0x00586698: sh $v0, 0($v1)
label_0x58669c:
    *(uint16_t*)(v1) = 0;                                       // 0x0058669c: sh $zero, 0($v1)
label_0x5866a0:
    return func_00583760();  // Tail call                       // 0x005866a0: j 0x583760
}
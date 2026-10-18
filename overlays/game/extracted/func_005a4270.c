/** @category game/entity @status complete @author caprado */
void func_005a4270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 0x34);                              // 0x005a4270: lw $t0, 0x34($a0)
    a2 = *(int32_t*)((t0) + 4);                                 // 0x005a4274: lw $a2, 4($t0)
    v1 = *(int32_t*)(a2);                                       // 0x005a4278: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x5a4314;                           // 0x005a427c: beqz $v1, 0x5a4314
    a3 = *(int32_t*)(t0);                                       // 0x005a4280: lw $a3, 0($t0)
    a0 = a1 & 0xffff;                                           // 0x005a4284: andi $a0, $a1, 0xffff
    goto label_0x5a4300;                                        // 0x005a4288: b 0x5a4300
    a1 = 0;                                                     // 0x005a428c: move $a1, $zero
label_0x5a4290:
    t2 = v1 << 2;                                               // 0x005a4290: sll $t2, $v1, 2
    v1 = a3 + t2;                                               // 0x005a4294: addu $v1, $a3, $t2
    t3 = *(int32_t*)(v1);                                       // 0x005a4298: lw $t3, 0($v1)
    t1 = *(uint16_t*)((t3) + 0xc6);                             // 0x005a429c: lhu $t1, 0xc6($t3)
    if (a0 != t1) goto label_0x5a42f8;                          // 0x005a42a0: bne $a0, $t1, 0x5a42f8
    t5 = a2 + t2;                                               // 0x005a42a4: addu $t5, $a2, $t2
    t6 = 0;                                                     // 0x005a42a8: move $t6, $zero
    t2 = *(int32_t*)((t3) + 0xd4);                              // 0x005a42ac: lw $t2, 0xd4($t3)
    t1 = *(int32_t*)(t5);                                       // 0x005a42b0: lw $t1, 0($t5)
    *(uint32_t*)((t1) + 0xd4) = t2;                             // 0x005a42b4: sw $t2, 0xd4($t1)
    t2 = *(int32_t*)(v1);                                       // 0x005a42b8: lw $t2, 0($v1)
    t1 = *(int32_t*)(t5);                                       // 0x005a42bc: lw $t1, 0($t5)
    t2 = *(int32_t*)((t2) + 0xd8);                              // 0x005a42c0: lw $t2, 0xd8($t2)
    *(uint32_t*)((t1) + 0xd8) = t2;                             // 0x005a42c4: sw $t2, 0xd8($t1)
label_0x5a42c8:
    t3 = *(int32_t*)(v1);                                       // 0x005a42c8: lw $t3, 0($v1)
    t1 = t6 & 0xff;                                             // 0x005a42cc: andi $t1, $t6, 0xff
    t4 = t1 << 1;                                               // 0x005a42d0: sll $t4, $t1, 1
    t2 = *(int32_t*)(t5);                                       // 0x005a42d4: lw $t2, 0($t5)
    t1 = t6 + 1;                                                // 0x005a42d8: addiu $t1, $t6, 1
    t6 = t1 & 0xff;                                             // 0x005a42dc: andi $t6, $t1, 0xff
    t1 = (t6 < 0xa) ? 1 : 0;                                    // 0x005a42e0: slti $t1, $t6, 0xa
    t3 = t3 + t4;                                               // 0x005a42e4: addu $t3, $t3, $t4
    t3 = *(int16_t*)((t3) + 0x15c);                             // 0x005a42e8: lh $t3, 0x15c($t3)
    t2 = t2 + t4;                                               // 0x005a42ec: addu $t2, $t2, $t4
    if (t1 != 0) goto label_0x5a42c8;                           // 0x005a42f0: bnez $t1, 0x5a42c8
    *(uint16_t*)((t2) + 0x15c) = t3;                            // 0x005a42f4: sh $t3, 0x15c($t2)
label_0x5a42f8:
    v1 = a1 + 1;                                                // 0x005a42f8: addiu $v1, $a1, 1
    a1 = v1 & 0xff;                                             // 0x005a42fc: andi $a1, $v1, 0xff
label_0x5a4300:
    v1 = *(uint16_t*)((t0) + 0x816);                            // 0x005a4300: lhu $v1, 0x816($t0)
    t1 = a1 & 0xff;                                             // 0x005a4304: andi $t1, $a1, 0xff
    v1 = (t1 < v1) ? 1 : 0;                                     // 0x005a4308: slt $v1, $t1, $v1
    if (v1 != 0) goto label_0x5a4290;                           // 0x005a430c: bnez $v1, 0x5a4290
    v1 = a1 & 0xff;                                             // 0x005a4310: andi $v1, $a1, 0xff
label_0x5a4314:
    return;                                                     // 0x005a4314: jr $ra
}
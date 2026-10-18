/** @category game/entity @status complete @author caprado */
void func_005a47e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005a47e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a47e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a47e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a47ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a47f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a47f4: sq $s0, 0($sp)
    func_005a4570();  // 5a4570                                 // 0x005a47f8: jal 0x5a4570
    s0 = a2;                                                    // 0x005a47fc: move $s0, $a2
    t0 = *(int16_t*)(v0);                                       // 0x005a4800: lh $t0, 0($v0)
    a2 = sp + 0x48;                                             // 0x005a4804: addiu $a2, $sp, 0x48
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a4808: lh $a3, 2($v0)
    a0 = s2;                                                    // 0x005a480c: move $a0, $s2
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a4810: lh $v1, 4($v0)
    a1 = sp + 0x50;                                             // 0x005a4814: addiu $a1, $sp, 0x50
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a4818: lh $v0, 6($v0)
    *(uint16_t*)(a2) = t0;                                      // 0x005a481c: sh $t0, 0($a2)
    *(uint16_t*)((a2) + 2) = a3;                                // 0x005a4820: sh $a3, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a4824: sh $v1, 4($a2)
    func_005a4420();  // 5a4420                                 // 0x005a4828: jal 0x5a4420
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a482c: sh $v0, 6($a2)
    s0 = s0 & 0xffff;                                           // 0x005a4830: andi $s0, $s0, 0xffff
    v0 = 1;                                                     // 0x005a4834: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5a4858;                          // 0x005a4838: beq $s0, $v0, 0x5a4858
    /* nop */                                                   // 0x005a483c: nop 
    if (s0 == 0) goto label_0x5a4850;                           // 0x005a4840: beqz $s0, 0x5a4850
    /* nop */                                                   // 0x005a4844: nop 
    goto label_0x5a4860;                                        // 0x005a4848: b 0x5a4860
    a1 = *(int8_t*)((sp) + 0x50);                               // 0x005a484c: lb $a1, 0x50($sp)
label_0x5a4850:
    goto label_0x5a485c;                                        // 0x005a4850: b 0x5a485c
    s1 = *(uint16_t*)((sp) + 0x5a);                             // 0x005a4854: lhu $s1, 0x5a($sp)
label_0x5a4858:
    s1 = *(uint16_t*)((sp) + 0x58);                             // 0x005a4858: lhu $s1, 0x58($sp)
label_0x5a485c:
    a1 = *(int8_t*)((sp) + 0x50);                               // 0x005a485c: lb $a1, 0x50($sp)
label_0x5a4860:
    func_005a46c0();  // 5a46c0                                 // 0x005a4860: jal 0x5a46c0
    a0 = s2;                                                    // 0x005a4864: move $a0, $s2
    if (v0 != 0) goto label_0x5a487c;                           // 0x005a4868: bnez $v0, 0x5a487c
    v1 = s1 & 0xffff;                                           // 0x005a486c: andi $v1, $s1, 0xffff
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a4870: mtc1 $zero, $f0
    goto label_0x5a48a8;                                        // 0x005a4874: b 0x5a48a8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a4878: ld $ra, 0x30($sp)
label_0x5a487c:
    v1 = v1 & 0x7fff;                                           // 0x005a487c: andi $v1, $v1, 0x7fff
    v1 = v1 << 1;                                               // 0x005a4880: sll $v1, $v1, 1
    v1 = v0 + v1;                                               // 0x005a4884: addu $v1, $v0, $v1
    v1 = *(uint16_t*)((v1) + 0xfa4);                            // 0x005a4888: lhu $v1, 0xfa4($v1)
    v1 = v1 & 0x7fff;                                           // 0x005a488c: andi $v1, $v1, 0x7fff
    v1 = v1 + s0;                                               // 0x005a4890: addu $v1, $v1, $s0
    v1 = v1 << 1;                                               // 0x005a4894: sll $v1, $v1, 1
    v0 = v1 + v0;                                               // 0x005a4898: addu $v0, $v1, $v0
    func_00192b20();  // 192b20                                 // 0x005a489c: jal 0x192b20
    a0 = *(uint16_t*)((v0) + 4);                                // 0x005a48a0: lhu $a0, 4($v0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a48a4: ld $ra, 0x30($sp)
label_0x5a48a8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a48a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a48ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a48b0: lq $s0, 0($sp)
    return;                                                     // 0x005a48b4: jr $ra
    sp = sp + 0x60;                                             // 0x005a48b8: addiu $sp, $sp, 0x60
}
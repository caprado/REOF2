/** @category game/entity @status complete @author caprado */
void func_005a48c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005a48c0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a48c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a48c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a48cc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a48d0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a48d4: sq $s0, 0($sp)
    s0 = a2;                                                    // 0x005a48d8: move $s0, $a2
    func_005a4570();  // 5a4570                                 // 0x005a48dc: jal 0x5a4570
    *(uint32_t*)((sp) + 0x5c) = 0;                              // 0x005a48e0: sw $zero, 0x5c($sp)
    t0 = *(int16_t*)(v0);                                       // 0x005a48e4: lh $t0, 0($v0)
    a2 = sp + 0x48;                                             // 0x005a48e8: addiu $a2, $sp, 0x48
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a48ec: lh $a3, 2($v0)
    a0 = s2;                                                    // 0x005a48f0: move $a0, $s2
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a48f4: lh $v1, 4($v0)
    a1 = sp + 0x50;                                             // 0x005a48f8: addiu $a1, $sp, 0x50
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a48fc: lh $v0, 6($v0)
    *(uint16_t*)(a2) = t0;                                      // 0x005a4900: sh $t0, 0($a2)
    *(uint16_t*)((a2) + 2) = a3;                                // 0x005a4904: sh $a3, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x005a4908: sh $v1, 4($a2)
    func_005a4420();  // 5a4420                                 // 0x005a490c: jal 0x5a4420
    *(uint16_t*)((a2) + 6) = v0;                                // 0x005a4910: sh $v0, 6($a2)
    s0 = s0 & 0xffff;                                           // 0x005a4914: andi $s0, $s0, 0xffff
    v0 = 1;                                                     // 0x005a4918: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5a493c;                          // 0x005a491c: beq $s0, $v0, 0x5a493c
    /* nop */                                                   // 0x005a4920: nop 
    if (s0 == 0) goto label_0x5a4934;                           // 0x005a4924: beqz $s0, 0x5a4934
    /* nop */                                                   // 0x005a4928: nop 
    goto label_0x5a4944;                                        // 0x005a492c: b 0x5a4944
    a1 = *(int8_t*)((sp) + 0x50);                               // 0x005a4930: lb $a1, 0x50($sp)
label_0x5a4934:
    goto label_0x5a4940;                                        // 0x005a4934: b 0x5a4940
    s1 = *(uint16_t*)((sp) + 0x5a);                             // 0x005a4938: lhu $s1, 0x5a($sp)
label_0x5a493c:
    s1 = *(uint16_t*)((sp) + 0x58);                             // 0x005a493c: lhu $s1, 0x58($sp)
label_0x5a4940:
    a1 = *(int8_t*)((sp) + 0x50);                               // 0x005a4940: lb $a1, 0x50($sp)
label_0x5a4944:
    func_005a46c0();  // 5a46c0                                 // 0x005a4944: jal 0x5a46c0
    a0 = s2;                                                    // 0x005a4948: move $a0, $s2
    if (v0 != 0) goto label_0x5a4960;                           // 0x005a494c: bnez $v0, 0x5a4960
    v1 = s1 & 0xffff;                                           // 0x005a4950: andi $v1, $s1, 0xffff
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a4954: mtc1 $zero, $f0
    goto label_0x5a49b0;                                        // 0x005a4958: b 0x5a49b0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a495c: ld $ra, 0x30($sp)
label_0x5a4960:
    v1 = v1 & 0x7fff;                                           // 0x005a4960: andi $v1, $v1, 0x7fff
    v1 = v1 << 1;                                               // 0x005a4964: sll $v1, $v1, 1
    v1 = v0 + v1;                                               // 0x005a4968: addu $v1, $v0, $v1
    v1 = *(uint16_t*)((v1) + 0xfa4);                            // 0x005a496c: lhu $v1, 0xfa4($v1)
    v1 = v1 & 0x7fff;                                           // 0x005a4970: andi $v1, $v1, 0x7fff
    v1 = v1 + s0;                                               // 0x005a4974: addu $v1, $v1, $s0
    v1 = v1 << 1;                                               // 0x005a4978: sll $v1, $v1, 1
    v0 = v1 + v0;                                               // 0x005a497c: addu $v0, $v1, $v0
    a0 = *(uint16_t*)((v0) + 4);                                // 0x005a4980: lhu $a0, 4($v0)
    func_00192b40();  // 192b40                                 // 0x005a4984: jal 0x192b40
    a1 = sp + 0x5c;                                             // 0x005a4988: addiu $a1, $sp, 0x5c
    FPU_F1 = *(float*)((sp) + 0x5c);  // Load float             // 0x005a498c: lwc1 $f1, 0x5c($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a4990: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a4994: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a4998: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5a49a8;                         // 0x005a499c: bc1f 0x5a49a8
    /* nop */                                                   // 0x005a49a0: nop 
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x005a49a4: swc1 $f0, 0x5c($sp)
label_0x5a49a8:
    FPU_F0 = *(float*)((sp) + 0x5c);  // Load float             // 0x005a49a8: lwc1 $f0, 0x5c($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a49ac: ld $ra, 0x30($sp)
label_0x5a49b0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a49b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a49b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a49b8: lq $s0, 0($sp)
    return;                                                     // 0x005a49bc: jr $ra
    sp = sp + 0x60;                                             // 0x005a49c0: addiu $sp, $sp, 0x60
}
/** @category game/ui @status complete @author caprado */
void func_0055b7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a1) + 0x790c);                            // 0x0055b7c0: lw $t1, 0x790c($a1)
    t3 = 0;                                                     // 0x0055b7c4: move $t3, $zero
    *(uint8_t*)((a0) + 0xc) = 0;                                // 0x0055b7c8: sb $zero, 0xc($a0)
    *(uint8_t*)((a0) + 0xd) = 0;                                // 0x0055b7cc: sb $zero, 0xd($a0)
    t0 = *(uint8_t*)((a0) + 0xc);                               // 0x0055b7d0: lbu $t0, 0xc($a0)
    goto label_0x55b800;                                        // 0x0055b7d4: b 0x55b800
    t2 = t1 + -1;                                               // 0x0055b7d8: addiu $t2, $t1, -1
label_0x55b7dc:
    v1 = t3 - t0;                                               // 0x0055b7dc: subu $v1, $t3, $t0
    a2 = a1 + a2;                                               // 0x0055b7e0: addu $a2, $a1, $a2
    *(uint32_t*)((a2) + 0x77cc) = v1;                           // 0x0055b7e4: sw $v1, 0x77cc($a2)
    v1 = *(int32_t*)((a2) + 0x77cc);                            // 0x0055b7e8: lw $v1, 0x77cc($a2)
    if (v1 >= 0) goto label_0x55b7fc;                           // 0x0055b7ec: bgez $v1, 0x55b7fc
    a3 = a2 + 0x77cc;                                           // 0x0055b7f0: addiu $a3, $a2, 0x77cc
    v1 = v1 + t1;                                               // 0x0055b7f4: addu $v1, $v1, $t1
    *(uint32_t*)(a3) = v1;                                      // 0x0055b7f8: sw $v1, 0($a3)
label_0x55b7fc:
    t3 = t3 + 1;                                                // 0x0055b7fc: addiu $t3, $t3, 1
label_0x55b800:
    v1 = (t3 < t1) ? 1 : 0;                                     // 0x0055b800: slt $v1, $t3, $t1
    if (v1 != 0) goto label_0x55b7dc;                           // 0x0055b804: bnez $v1, 0x55b7dc
    a2 = t3 << 2;                                               // 0x0055b808: sll $a2, $t3, 2
    t0 = *(uint8_t*)((a0) + 0xc);                               // 0x0055b80c: lbu $t0, 0xc($a0)
    a2 = 0x57 << 16;                                            // 0x0055b810: lui $a2, 0x57
    a3 = 0;                                                     // 0x0055b814: move $a3, $zero
    goto label_0x55b850;                                        // 0x0055b818: b 0x55b850
    a2 = 0x00569f70;  // a2 + -0x6090                           // 0x0055b81c: addiu $a2, $a2, -0x6090
label_0x55b820:
    t0 = t0 + 1;                                                // 0x0055b820: addiu $t0, $t0, 1
    a0 = a2 + v1;                                               // 0x0055b824: addu $a0, $a2, $v1
    at = (t2 < t0) ? 1 : 0;                                     // 0x0055b828: slt $at, $t2, $t0
    a0 = *(int16_t*)(a0);                                       // 0x0055b82c: lh $a0, 0($a0)
    v1 = a1 + v1;                                               // 0x0055b830: addu $v1, $a1, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0055b834: mtc1 $a0, $f0
    /* nop */                                                   // 0x0055b838: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b83c: cvt.s.w $f0, $f0
    if (at == 0) goto label_0x55b84c;                           // 0x0055b840: beqz $at, 0x55b84c
    *(float*)((v1) + 0x786c) = FPU_F0;  // Store float          // 0x0055b844: swc1 $f0, 0x786c($v1)
    t0 = 0;                                                     // 0x0055b848: move $t0, $zero
label_0x55b84c:
    a3 = a3 + 1;                                                // 0x0055b84c: addiu $a3, $a3, 1
label_0x55b850:
    v1 = (a3 < t1) ? 1 : 0;                                     // 0x0055b850: slt $v1, $a3, $t1
    if (v1 != 0) goto label_0x55b820;                           // 0x0055b854: bnez $v1, 0x55b820
    v1 = a3 << 2;                                               // 0x0055b858: sll $v1, $a3, 2
    return;                                                     // 0x0055b85c: jr $ra
}
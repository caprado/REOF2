/** @category game/entity @status complete @author caprado */
void func_006cc840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cc840: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006cc844: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cc848: sd $ra, 0x10($sp)
    a2 = sp + 0x28;                                             // 0x006cc84c: addiu $a2, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x006cc850: sq $s0, 0($sp)
    a1 = g_0024a280;  // Global at 0x0024a280 (gp-0x6e70)       // 0x006cc854: ld $a1, -0x6e70($gp)
    s0 = a0;                                                    // 0x006cc858: move $s0, $a0
    *(uint64_t*)(a2) = a1;                                      // 0x006cc85c: sd $a1, 0($a2)
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x006cc860: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x6cc8b4;                          // 0x006cc864: beq $a0, $v1, 0x6cc8b4
    v0 = 0;                                                     // 0x006cc868: move $v0, $zero
    v1 = 1;                                                     // 0x006cc86c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6cc8ac;                          // 0x006cc870: beq $a0, $v1, 0x6cc8ac
    /* nop */                                                   // 0x006cc874: nop 
    if (a0 == 0) goto label_0x6cc888;                           // 0x006cc878: beqz $a0, 0x6cc888
    /* nop */                                                   // 0x006cc87c: nop 
    goto label_0x6cc8f8;                                        // 0x006cc880: b 0x6cc8f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cc884: ld $ra, 0x10($sp)
label_0x6cc888:
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006cc888: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x6cc89c;                           // 0x006cc88c: bnez $v0, 0x6cc89c
    v0 = 0xa;                                                   // 0x006cc890: daddiu $v0, $zero, 0xa
    goto label_0x6cc8f4;                                        // 0x006cc894: b 0x6cc8f4
    /* nop */                                                   // 0x006cc898: nop 
label_0x6cc89c:
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006cc89c: lbu $v0, 0xbb0($s0)
    v0 = v0 + sp;                                               // 0x006cc8a0: addu $v0, $v0, $sp
    goto label_0x6cc8f4;                                        // 0x006cc8a4: b 0x6cc8f4
    v0 = *(uint8_t*)((v0) + 0x28);                              // 0x006cc8a8: lbu $v0, 0x28($v0)
label_0x6cc8ac:
    goto label_0x6cc8f4;                                        // 0x006cc8ac: b 0x6cc8f4
    v0 = 0x5a;                                                  // 0x006cc8b0: daddiu $v0, $zero, 0x5a
label_0x6cc8b4:
    func_001afb10();  // 1afb10                                 // 0x006cc8b4: jal 0x1afb10
    /* nop */                                                   // 0x006cc8b8: nop 
    v1 = 1;                                                     // 0x006cc8bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6cc8e0;                          // 0x006cc8c0: bne $v0, $v1, 0x6cc8e0
    /* nop */                                                   // 0x006cc8c4: nop 
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006cc8c8: lbu $v1, 3($s0)
    v0 = 0x74 << 16;                                            // 0x006cc8cc: lui $v0, 0x74
    v0 = 0x00740e40;  // v0 + 0xe40                             // 0x006cc8d0: addiu $v0, $v0, 0xe40
    v0 = v0 + v1;                                               // 0x006cc8d4: addu $v0, $v0, $v1
    goto label_0x6cc8f4;                                        // 0x006cc8d8: b 0x6cc8f4
    v0 = *(uint8_t*)(v0);                                       // 0x006cc8dc: lbu $v0, 0($v0)
label_0x6cc8e0:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006cc8e0: lbu $v1, 3($s0)
    v0 = 0x74 << 16;                                            // 0x006cc8e4: lui $v0, 0x74
    v0 = 0x00740df0;  // v0 + 0xdf0                             // 0x006cc8e8: addiu $v0, $v0, 0xdf0
    v0 = v0 + v1;                                               // 0x006cc8ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006cc8f0: lbu $v0, 0($v0)
label_0x6cc8f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cc8f4: ld $ra, 0x10($sp)
label_0x6cc8f8:
    s0 = *(vec128_t*)(sp);                                      // 0x006cc8f8: lq $s0, 0($sp)
    return;                                                     // 0x006cc8fc: jr $ra
    sp = sp + 0x30;                                             // 0x006cc900: addiu $sp, $sp, 0x30
}
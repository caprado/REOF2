void func_00551830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00551830: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551834: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00551838: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0055183c: move $s0, $a0
label_0x551840:
    func_00546080();  // 546080                                 // 0x00551840: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x00551844: lb $a0, 2($s0)
    func_005460a0();  // 5460a0                                 // 0x00551848: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x0055184c: lb $a0, 1($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00551850: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x00551854: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x00551858: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x0055185c: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x00551860: lh $a0, 4($s0)
    v1 = *(int8_t*)(s0);                                        // 0x00551864: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x551878;                           // 0x00551868: bnez $v1, 0x551878
    /* nop */                                                   // 0x0055186c: nop 
    goto label_0x551840;                                        // 0x00551870: b 0x551840
    s0 = s0 + 0xc;                                              // 0x00551874: addiu $s0, $s0, 0xc
label_0x551878:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551878: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055187c: lq $s0, 0($sp)
    return;                                                     // 0x00551880: jr $ra
    sp = sp + 0x20;                                             // 0x00551884: addiu $sp, $sp, 0x20
}
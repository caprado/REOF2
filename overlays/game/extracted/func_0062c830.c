void func_0062c830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062c830: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0062c834: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062c838: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062c83c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062c840: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62c874;                          // 0x0062c844: beq $a1, $v1, 0x62c874
    s0 = a0;                                                    // 0x0062c848: move $s0, $a0
    if (a1 == 0) goto label_0x62c85c;                           // 0x0062c84c: beqz $a1, 0x62c85c
    /* nop */                                                   // 0x0062c850: nop 
    goto label_0x62c8a4;                                        // 0x0062c854: b 0x62c8a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c858: ld $ra, 0x10($sp)
label_0x62c85c:
    v0 = a1 + 1;                                                // 0x0062c85c: addiu $v0, $a1, 1
    a1 = 0x21;                                                  // 0x0062c860: addiu $a1, $zero, 0x21
    func_00630a40();  // 630a40                                 // 0x0062c864: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062c868: sb $v0, 0xa($s0)
    goto label_0x62c8a0;                                        // 0x0062c86c: b 0x62c8a0
    /* nop */                                                   // 0x0062c870: nop 
label_0x62c874:
    v0 = 0x3f80 << 16;                                          // 0x0062c874: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c878: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c87c: jal 0x55eb00
    /* nop */                                                   // 0x0062c880: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c884: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c888: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c8a0;                           // 0x0062c88c: blez $v1, 0x62c8a0
    a0 = s0;                                                    // 0x0062c890: move $a0, $s0
    a1 = 4;                                                     // 0x0062c894: addiu $a1, $zero, 4
    func_0062e320();  // 62e320                                 // 0x0062c898: jal 0x62e320
    a2 = 0;                                                     // 0x0062c89c: move $a2, $zero
label_0x62c8a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c8a0: ld $ra, 0x10($sp)
label_0x62c8a4:
    s0 = *(vec128_t*)(sp);                                      // 0x0062c8a4: lq $s0, 0($sp)
    return;                                                     // 0x0062c8a8: jr $ra
    sp = sp + 0x20;                                             // 0x0062c8ac: addiu $sp, $sp, 0x20
}
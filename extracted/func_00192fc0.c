void func_00192fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00192fc0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00192fc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00192fc8: sq $s0, 0($sp)
    func_00192ab0();  // 192ab0                                 // 0x00192fcc: jal 0x192ab0
    s0 = a1;                                                    // 0x00192fd0: move $s0, $a1
    if (v0 == 0) goto label_0x192fe4;                           // 0x00192fd4: beqz $v0, 0x192fe4
    a0 = v0;                                                    // 0x00192fd8: move $a0, $v0
    func_00193000();  // 193000                                 // 0x00192fdc: jal 0x193000
    a1 = s0;                                                    // 0x00192fe0: move $a1, $s0
label_0x192fe4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00192fe4: ld $ra, 0x10($sp)
    v0 = 1;                                                     // 0x00192fe8: addiu $v0, $zero, 1
    s0 = *(vec128_t*)(sp);                                      // 0x00192fec: lq $s0, 0($sp)
    return;                                                     // 0x00192ff0: jr $ra
    sp = sp + 0x20;                                             // 0x00192ff4: addiu $sp, $sp, 0x20
}
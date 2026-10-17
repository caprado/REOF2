void func_005b4020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4020: addiu $sp, $sp, -0x10
    v0 = 0x63;                                                  // 0x005b4024: addiu $v0, $zero, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005b4028: sd $ra, 0($sp)
    v1 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b402c: lh $v1, -0x5c40($gp)
    if (v1 == v0) goto label_0x5b40f4;                          // 0x005b4030: beq $v1, $v0, 0x5b40f4
    v0 = 6;                                                     // 0x005b4034: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5b40e4;                          // 0x005b4038: beq $v1, $v0, 0x5b40e4
    /* nop */                                                   // 0x005b403c: nop 
    v0 = 5;                                                     // 0x005b4040: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5b40d4;                          // 0x005b4044: beq $v1, $v0, 0x5b40d4
    v0 = 4;                                                     // 0x005b4048: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5b40c4;                          // 0x005b404c: beq $v1, $v0, 0x5b40c4
    /* nop */                                                   // 0x005b4050: nop 
    v0 = 3;                                                     // 0x005b4054: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5b40b4;                          // 0x005b4058: beq $v1, $v0, 0x5b40b4
    v0 = 2;                                                     // 0x005b405c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b40a4;                          // 0x005b4060: beq $v1, $v0, 0x5b40a4
    /* nop */                                                   // 0x005b4064: nop 
    v0 = 1;                                                     // 0x005b4068: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b4094;                          // 0x005b406c: beq $v1, $v0, 0x5b4094
    /* nop */                                                   // 0x005b4070: nop 
    if (v1 == 0) goto label_0x5b4084;                           // 0x005b4074: beqz $v1, 0x5b4084
    /* nop */                                                   // 0x005b4078: nop 
    goto label_0x5b4108;                                        // 0x005b407c: b 0x5b4108
    v0 = 0;                                                     // 0x005b4080: move $v0, $zero
label_0x5b4084:
    func_005b4120();  // 5b4120                                 // 0x005b4084: jal 0x5b4120
    /* nop */                                                   // 0x005b4088: nop 
    goto label_0x5b4104;                                        // 0x005b408c: b 0x5b4104
    /* nop */                                                   // 0x005b4090: nop 
label_0x5b4094:
    func_005b4160();  // 5b4160                                 // 0x005b4094: jal 0x5b4160
    /* nop */                                                   // 0x005b4098: nop 
    goto label_0x5b4104;                                        // 0x005b409c: b 0x5b4104
    /* nop */                                                   // 0x005b40a0: nop 
label_0x5b40a4:
    func_005b4220();  // 5b4220                                 // 0x005b40a4: jal 0x5b4220
    /* nop */                                                   // 0x005b40a8: nop 
    goto label_0x5b4104;                                        // 0x005b40ac: b 0x5b4104
    /* nop */                                                   // 0x005b40b0: nop 
label_0x5b40b4:
    func_005b4300();  // 5b4300                                 // 0x005b40b4: jal 0x5b4300
    /* nop */                                                   // 0x005b40b8: nop 
    goto label_0x5b4104;                                        // 0x005b40bc: b 0x5b4104
    /* nop */                                                   // 0x005b40c0: nop 
label_0x5b40c4:
    func_005b4350();  // 5b4350                                 // 0x005b40c4: jal 0x5b4350
    /* nop */                                                   // 0x005b40c8: nop 
    goto label_0x5b4104;                                        // 0x005b40cc: b 0x5b4104
    /* nop */                                                   // 0x005b40d0: nop 
label_0x5b40d4:
    func_005b4540();  // 5b4540                                 // 0x005b40d4: jal 0x5b4540
    /* nop */                                                   // 0x005b40d8: nop 
    goto label_0x5b4104;                                        // 0x005b40dc: b 0x5b4104
    /* nop */                                                   // 0x005b40e0: nop 
label_0x5b40e4:
    func_005b4550();  // 5b4550                                 // 0x005b40e4: jal 0x5b4550
    /* nop */                                                   // 0x005b40e8: nop 
    goto label_0x5b4108;                                        // 0x005b40ec: b 0x5b4108
    v0 = 1;                                                     // 0x005b40f0: addiu $v0, $zero, 1
label_0x5b40f4:
    func_005b4560();  // 5b4560                                 // 0x005b40f4: jal 0x5b4560
    /* nop */                                                   // 0x005b40f8: nop 
    goto label_0x5b4108;                                        // 0x005b40fc: b 0x5b4108
    v0 = 0;                                                     // 0x005b4100: move $v0, $zero
label_0x5b4104:
    v0 = 0;                                                     // 0x005b4104: move $v0, $zero
label_0x5b4108:
    ra = *(int64_t*)(sp);                                       // 0x005b4108: ld $ra, 0($sp)
    return;                                                     // 0x005b410c: jr $ra
    sp = sp + 0x10;                                             // 0x005b4110: addiu $sp, $sp, 0x10
}
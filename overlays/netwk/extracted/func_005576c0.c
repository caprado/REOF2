void func_005576c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005576c0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005576c4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005576c8: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x005576cc: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x557740;                           // 0x005576d0: beqz $v1, 0x557740
    at = 0x64 << 16;                                            // 0x005576d4: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x005576d8: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55772c;                           // 0x005576dc: bnez $v0, 0x55772c
    a0 = 0x67 << 16;                                            // 0x005576e0: lui $a0, 0x67
    a1 = 0x67 << 16;                                            // 0x005576e4: lui $a1, 0x67
    a0 = 0x00671a20;  // a0 + 0x1a20                            // 0x005576e8: addiu $a0, $a0, 0x1a20
    func_00558310();  // 558310                                 // 0x005576ec: jal 0x558310
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005576f0: addiu $a1, $a1, 0x1c50
    a0 = 0x67 << 16;                                            // 0x005576f4: lui $a0, 0x67
    a1 = v0;                                                    // 0x005576f8: move $a1, $v0
    func_00558310();  // 558310                                 // 0x005576fc: jal 0x558310
    a0 = 0x00671a24;  // a0 + 0x1a24                            // 0x00557700: addiu $a0, $a0, 0x1a24
    v0 = 0xc;                                                   // 0x00557704: addiu $v0, $zero, 0xc
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x00557708: sb $zero, 0x18($sp)
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x0055770c: sb $v0, 0x19($sp)
    at = 0x64 << 16;                                            // 0x00557710: lui $at, 0x64
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00557714: ld $a0, 0x18($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x00557718: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x0055771c: jalr $v0
    a1 = sp + 0x18;                                             // 0x00557720: addiu $a1, $sp, 0x18
    goto label_0x557744;                                        // 0x00557724: b 0x557744
    ra = *(int64_t*)(sp);                                       // 0x00557728: ld $ra, 0($sp)
label_0x55772c:
    func_00558460();  // 558460                                 // 0x0055772c: jal 0x558460
    /* nop */                                                   // 0x00557730: nop 
    a0 = 2;                                                     // 0x00557734: addiu $a0, $zero, 2
    func_005578a0();  // 5578a0                                 // 0x00557738: jal 0x5578a0
    a1 = 0;                                                     // 0x0055773c: move $a1, $zero
label_0x557740:
    ra = *(int64_t*)(sp);                                       // 0x00557740: ld $ra, 0($sp)
label_0x557744:
    return;                                                     // 0x00557744: jr $ra
    sp = sp + 0x20;                                             // 0x00557748: addiu $sp, $sp, 0x20
}
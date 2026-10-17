void func_005cb940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cb940: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cb944: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cb948: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005cb94c: move $s0, $a0
    goto label_0x5cb9a8;                                        // 0x005cb950: b 0x5cb9a8
    a0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x005cb954: lw $a0, -0x6134($gp)
label_0x5cb958:
    v0 = *(int8_t*)(a0);                                        // 0x005cb958: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x5cb9a4;                           // 0x005cb95c: beqz $v0, 0x5cb9a4
    /* nop */                                                   // 0x005cb960: nop 
    v1 = *(uint16_t*)((a0) + 0xbc8);                            // 0x005cb964: lhu $v1, 0xbc8($a0)
    v0 = *(uint16_t*)((s0) + 2);                                // 0x005cb968: lhu $v0, 2($s0)
    if (v1 != v0) goto label_0x5cb9a4;                          // 0x005cb96c: bne $v1, $v0, 0x5cb9a4
    a1 = 0;                                                     // 0x005cb970: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x005cb974: jal 0x639f10
    /* nop */                                                   // 0x005cb978: nop 
    if (v0 == 0) goto label_0x5cb994;                           // 0x005cb97c: beqz $v0, 0x5cb994
    /* nop */                                                   // 0x005cb980: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cb984: lbu $v0, 1($s0)
    v0 = v0 ^ 1;                                                // 0x005cb988: xori $v0, $v0, 1
    goto label_0x5cb9b0;                                        // 0x005cb98c: b 0x5cb9b0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb990: sltiu $v0, $v0, 1
label_0x5cb994:
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cb994: lbu $v0, 1($s0)
    v0 = v0 ^ 0;                                                // 0x005cb998: xor $v0, $v0, $zero
    goto label_0x5cb9b0;                                        // 0x005cb99c: b 0x5cb9b0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb9a0: sltiu $v0, $v0, 1
label_0x5cb9a4:
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x005cb9a4: lw $a0, 0x1c($a0)
label_0x5cb9a8:
    if (a0 != 0) goto label_0x5cb958;                           // 0x005cb9a8: bnez $a0, 0x5cb958
    v0 = 0;                                                     // 0x005cb9ac: move $v0, $zero
label_0x5cb9b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cb9b0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cb9b4: lq $s0, 0($sp)
    return;                                                     // 0x005cb9b8: jr $ra
    sp = sp + 0x20;                                             // 0x005cb9bc: addiu $sp, $sp, 0x20
}
/** @category game/ui @status complete @author caprado */
void func_00543a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543a50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543a54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00543a58: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x64);                              // 0x00543a5c: lw $v1, 0x64($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00543a60: sltiu $at, $v1, 6
    if (at == 0) goto label_0x543ae0;                           // 0x00543a64: beqz $at, 0x543ae0
    s0 = a0;                                                    // 0x00543a68: move $s0, $a0
    a1 = 0x57 << 16;                                            // 0x00543a6c: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x00543a70: sll $v1, $v1, 2
    a1 = 0x0056b9b0;  // a1 + -0x4650                           // 0x00543a74: addiu $a1, $a1, -0x4650
    v1 = v1 + a1;                                               // 0x00543a78: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00543a7c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00543a80: jr $v1
    /* nop */                                                   // 0x00543a84: nop 
label_0x543a88:
    func_00550d50();  // 550d50                                 // 0x00543a88: jal 0x550d50
    /* nop */                                                   // 0x00543a8c: nop 
    goto label_0x543ae4;                                        // 0x00543a90: b 0x543ae4
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x00543a94: lw $v1, 0x70($s0)
label_0x543a98:
    func_00551060();  // 551060                                 // 0x00543a98: jal 0x551060
    /* nop */                                                   // 0x00543a9c: nop 
    goto label_0x543ae0;                                        // 0x00543aa0: b 0x543ae0
    /* nop */                                                   // 0x00543aa4: nop 
label_0x543aa8:
    func_00551370();  // 551370                                 // 0x00543aa8: jal 0x551370
    /* nop */                                                   // 0x00543aac: nop 
    goto label_0x543ae0;                                        // 0x00543ab0: b 0x543ae0
    /* nop */                                                   // 0x00543ab4: nop 
label_0x543ab8:
    func_00551680();  // 551680                                 // 0x00543ab8: jal 0x551680
    /* nop */                                                   // 0x00543abc: nop 
    goto label_0x543ae0;                                        // 0x00543ac0: b 0x543ae0
    /* nop */                                                   // 0x00543ac4: nop 
label_0x543ac8:
    func_00551670();  // 551670                                 // 0x00543ac8: jal 0x551670
    /* nop */                                                   // 0x00543acc: nop 
    goto label_0x543ae0;                                        // 0x00543ad0: b 0x543ae0
    /* nop */                                                   // 0x00543ad4: nop 
label_0x543ad8:
    func_005603b0();  // 5603b0                                 // 0x00543ad8: jal 0x5603b0
    /* nop */                                                   // 0x00543adc: nop 
label_0x543ae0:
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x00543ae0: lw $v1, 0x70($s0)
label_0x543ae4:
    if (v1 == 0) goto label_0x543af4;                           // 0x00543ae4: beqz $v1, 0x543af4
    a0 = s0;                                                    // 0x00543ae8: move $a0, $s0
    func_00543b10();  // 543b10                                 // 0x00543aec: jal 0x543b10
    /* nop */                                                   // 0x00543af0: nop 
label_0x543af4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543af4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543af8: lq $s0, 0($sp)
    return;                                                     // 0x00543afc: jr $ra
    sp = sp + 0x20;                                             // 0x00543b00: addiu $sp, $sp, 0x20
}
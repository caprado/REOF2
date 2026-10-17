/** @category game/ui @status complete @author caprado */
void func_00550c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550c90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00550c94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550c98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550c9c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 2);                                  // 0x00550ca0: lb $a1, 2($a0)
    if (a1 == v1) goto label_0x550cdc;                          // 0x00550ca4: beq $a1, $v1, 0x550cdc
    s0 = a0;                                                    // 0x00550ca8: move $s0, $a0
    if (a1 == 0) goto label_0x550cbc;                           // 0x00550cac: beqz $a1, 0x550cbc
    /* nop */                                                   // 0x00550cb0: nop 
    goto label_0x550ce8;                                        // 0x00550cb4: b 0x550ce8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550cb8: ld $ra, 0x10($sp)
label_0x550cbc:
    func_001af240();  // 1af240                                 // 0x00550cbc: jal 0x1af240
    /* nop */                                                   // 0x00550cc0: nop 
    func_0055bae0();  // 55bae0                                 // 0x00550cc4: jal 0x55bae0
    a0 = s0;                                                    // 0x00550cc8: move $a0, $s0
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00550ccc: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x00550cd0: addiu $v1, $v1, 1
    goto label_0x550ce4;                                        // 0x00550cd4: b 0x550ce4
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00550cd8: sb $v1, 2($s0)
label_0x550cdc:
    func_0055bc70();  // 55bc70                                 // 0x00550cdc: jal 0x55bc70
    /* nop */                                                   // 0x00550ce0: nop 
label_0x550ce4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550ce4: ld $ra, 0x10($sp)
label_0x550ce8:
    s0 = *(vec128_t*)(sp);                                      // 0x00550ce8: lq $s0, 0($sp)
    return;                                                     // 0x00550cec: jr $ra
    sp = sp + 0x20;                                             // 0x00550cf0: addiu $sp, $sp, 0x20
}
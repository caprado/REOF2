void func_00557ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557ec0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00557ec4: sd $ra, 0($sp)
    func_0063e0d0();  // 63e0d0                                 // 0x00557ec8: jal 0x63e0d0
    a0 = *(uint8_t*)((a0) + 0xce4);                             // 0x00557ecc: lbu $a0, 0xce4($a0)
    if (v0 != 0) goto label_0x557ee0;                           // 0x00557ed0: bnez $v0, 0x557ee0
    /* nop */                                                   // 0x00557ed4: nop 
    goto label_0x557f18;                                        // 0x00557ed8: b 0x557f18
    v0 = 1;                                                     // 0x00557edc: addiu $v0, $zero, 1
label_0x557ee0:
    v1 = *(int8_t*)(v0);                                        // 0x00557ee0: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x557ef4;                           // 0x00557ee4: bnez $v1, 0x557ef4
    /* nop */                                                   // 0x00557ee8: nop 
    goto label_0x557f18;                                        // 0x00557eec: b 0x557f18
    v0 = 1;                                                     // 0x00557ef0: addiu $v0, $zero, 1
label_0x557ef4:
    a0 = *(uint8_t*)((v0) + 2);                                 // 0x00557ef4: lbu $a0, 2($v0)
    v1 = 2;                                                     // 0x00557ef8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x557f0c;                          // 0x00557efc: beq $a0, $v1, 0x557f0c
    /* nop */                                                   // 0x00557f00: nop 
    goto label_0x557f18;                                        // 0x00557f04: b 0x557f18
    v0 = 0;                                                     // 0x00557f08: move $v0, $zero
label_0x557f0c:
    v0 = *(int32_t*)((v0) + 0xcb0);                             // 0x00557f0c: lw $v0, 0xcb0($v0)
    v0 = v0 & 1;                                                // 0x00557f10: andi $v0, $v0, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00557f14: sltu $v0, $zero, $v0
label_0x557f18:
    ra = *(int64_t*)(sp);                                       // 0x00557f18: ld $ra, 0($sp)
    return;                                                     // 0x00557f1c: jr $ra
    sp = sp + 0x10;                                             // 0x00557f20: addiu $sp, $sp, 0x10
}
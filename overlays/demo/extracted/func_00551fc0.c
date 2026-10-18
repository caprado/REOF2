/** @category game/ui @status complete @author caprado */
void func_00551fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00551fc0: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x00551fc4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x552008;                          // 0x00551fc8: beq $a1, $v1, 0x552008
    *(uint64_t*)(sp) = ra;                                      // 0x00551fcc: sd $ra, 0($sp)
    v1 = 1;                                                     // 0x00551fd0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x551ffc;                          // 0x00551fd4: beq $a1, $v1, 0x551ffc
    /* nop */                                                   // 0x00551fd8: nop 
    if (a1 == 0) goto label_0x551fec;                           // 0x00551fdc: beqz $a1, 0x551fec
    /* nop */                                                   // 0x00551fe0: nop 
    goto label_0x552018;                                        // 0x00551fe4: b 0x552018
    /* nop */                                                   // 0x00551fe8: nop 
label_0x551fec:
    a1 = 0x57 << 16;                                            // 0x00551fec: lui $a1, 0x57
    a1 = 0x00569ac0;  // a1 + -0x6540                           // 0x00551ff0: addiu $a1, $a1, -0x6540
    goto label_0x552020;                                        // 0x00551ff4: b 0x552020
    a1 = 0x00569ad4;  // a1 + 0x14                              // 0x00551ff8: addiu $a1, $a1, 0x14
label_0x551ffc:
    a1 = 0x57 << 16;                                            // 0x00551ffc: lui $a1, 0x57
    goto label_0x552020;                                        // 0x00552000: b 0x552020
    a1 = 0x00569b30;  // a1 + -0x64d0                           // 0x00552004: addiu $a1, $a1, -0x64d0
label_0x552008:
    a1 = 0x57 << 16;                                            // 0x00552008: lui $a1, 0x57
    a1 = 0x00569b30;  // a1 + -0x64d0                           // 0x0055200c: addiu $a1, $a1, -0x64d0
    goto label_0x552020;                                        // 0x00552010: b 0x552020
    a1 = 0x00569b44;  // a1 + 0x14                              // 0x00552014: addiu $a1, $a1, 0x14
label_0x552018:
    goto label_0x552054;                                        // 0x00552018: b 0x552054
    ra = *(int64_t*)(sp);                                       // 0x0055201c: ld $ra, 0($sp)
label_0x552020:
    a2 = *(uint8_t*)(a1);                                       // 0x00552020: lbu $a2, 0($a1)
    v1 = 0xff;                                                  // 0x00552024: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x552050;                          // 0x00552028: beq $a2, $v1, 0x552050
    /* nop */                                                   // 0x0055202c: nop 
    a2 = *(int16_t*)((a0) + 0x4850);                            // 0x00552030: lh $a2, 0x4850($a0)
    v1 = a0 + 0x2d98;                                           // 0x00552034: addiu $v1, $a0, 0x2d98
    a0 = v1 + 0x1ab8;                                           // 0x00552038: addiu $a0, $v1, 0x1ab8
    v1 = 1;                                                     // 0x0055203c: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x552050;                          // 0x00552040: bne $a2, $v1, 0x552050
    a2 = -1;                                                    // 0x00552044: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x00552048: jal 0x5518f0
    /* nop */                                                   // 0x0055204c: nop 
label_0x552050:
    ra = *(int64_t*)(sp);                                       // 0x00552050: ld $ra, 0($sp)
label_0x552054:
    return;                                                     // 0x00552054: jr $ra
    sp = sp + 0x10;                                             // 0x00552058: addiu $sp, $sp, 0x10
}
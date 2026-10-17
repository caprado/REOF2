void func_006eeec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 2;                                                     // 0x006eeec0: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6eef08;                          // 0x006eeec4: beq $a0, $v0, 0x6eef08
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x006eeec8: slti $v0, $a0, 3
    if (v0 == 0) goto label_0x6eeee4;                           // 0x006eeecc: beqz $v0, 0x6eeee4
    v0 = 1;                                                     // 0x006eeed0: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6eef00;                          // 0x006eeed4: beq $a0, $v0, 0x6eef00
    v0 = 0xfd;                                                  // 0x006eeed8: addiu $v0, $zero, 0xfd
    goto label_0x6eef20;                                        // 0x006eeedc: b 0x6eef20
    /* nop */                                                   // 0x006eeee0: nop 
label_0x6eeee4:
    v0 = 4;                                                     // 0x006eeee4: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6eef10;                          // 0x006eeee8: beq $a0, $v0, 0x6eef10
    v0 = 6;                                                     // 0x006eeeec: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x6eef18;                          // 0x006eeef0: beq $a0, $v0, 0x6eef18
    v0 = 0xfd;                                                  // 0x006eeef4: addiu $v0, $zero, 0xfd
    goto label_0x6eef20;                                        // 0x006eeef8: b 0x6eef20
    /* nop */                                                   // 0x006eeefc: nop 
label_0x6eef00:
    return;                                                     // 0x006eef00: jr $ra
    v0 = 0xcb;                                                  // 0x006eef04: addiu $v0, $zero, 0xcb
label_0x6eef08:
    return;                                                     // 0x006eef08: jr $ra
    v0 = 0xca;                                                  // 0x006eef0c: addiu $v0, $zero, 0xca
label_0x6eef10:
    return;                                                     // 0x006eef10: jr $ra
    v0 = 0xc9;                                                  // 0x006eef14: addiu $v0, $zero, 0xc9
label_0x6eef18:
    return;                                                     // 0x006eef18: jr $ra
    v0 = 0xcc;                                                  // 0x006eef1c: addiu $v0, $zero, 0xcc
label_0x6eef20:
    return;                                                     // 0x006eef20: jr $ra
}
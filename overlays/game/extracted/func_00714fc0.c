void func_00714fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714fc0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x00714fc4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00714fc8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00714fcc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00714fd0: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x00714fd4: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x71501c;                          // 0x00714fd8: beq $a1, $v1, 0x71501c
    s0 = a0 + 0x60;                                             // 0x00714fdc: addiu $s0, $a0, 0x60
    if (a1 == 0) goto label_0x714ff0;                           // 0x00714fe0: beqz $a1, 0x714ff0
    /* nop */                                                   // 0x00714fe4: nop 
    goto label_0x715028;                                        // 0x00714fe8: b 0x715028
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00714fec: ld $ra, 0x20($sp)
label_0x714ff0:
    v0 = a1 + 1;                                                // 0x00714ff0: addiu $v0, $a1, 1
    a1 = 0x71 << 16;                                            // 0x00714ff4: lui $a1, 0x71
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x00714ff8: sb $v0, 4($a0)
    func_00545910();  // 545910                                 // 0x00714ffc: jal 0x545910
    a1 = 0x00715760;  // a1 + 0x5760                            // 0x00715000: addiu $a1, $a1, 0x5760
    if (v0 == 0) goto label_0x715024;                           // 0x00715004: beqz $v0, 0x715024
    s1 = v0;                                                    // 0x00715008: move $s1, $v0
    func_00550790();  // 550790                                 // 0x0071500c: jal 0x550790
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00715010: lbu $a0, 8($s0)
    goto label_0x715024;                                        // 0x00715014: b 0x715024
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x00715018: sb $v0, 6($s1)
label_0x71501c:
    func_0058e1a0();  // 58e1a0                                 // 0x0071501c: jal 0x58e1a0
    /* nop */                                                   // 0x00715020: nop 
label_0x715024:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00715024: ld $ra, 0x20($sp)
label_0x715028:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00715028: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0071502c: lq $s0, 0($sp)
    return;                                                     // 0x00715030: jr $ra
    sp = sp + 0x30;                                             // 0x00715034: addiu $sp, $sp, 0x30
}
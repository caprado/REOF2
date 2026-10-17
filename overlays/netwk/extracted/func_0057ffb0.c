void func_0057ffb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057ffb0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057ffb4: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x0057ffb8: jal 0x586280
    a0 = a1;                                                    // 0x0057ffbc: move $a0, $a1
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ffc0: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057ffc4: lui $at, 1
    at = a1 + at;                                               // 0x0057ffc8: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0057ffcc: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x580018;                           // 0x0057ffd0: beqz $v0, 0x580018
    at = 1 << 16;                                               // 0x0057ffd4: lui $at, 1
    v0 = 3;                                                     // 0x0057ffd8: addiu $v0, $zero, 3
    at = a1 + at;                                               // 0x0057ffdc: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x276c);                          // 0x0057ffe0: lhu $a0, -0x276c($at)
    v1 = a0 << 1;                                               // 0x0057ffe4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0057ffe8: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0057ffec: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x0057fff0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0057fff4: sll $v1, $v1, 2
    a0 = v1 + a1;                                               // 0x0057fff8: addu $a0, $v1, $a1
    v1 = *(uint8_t*)((a0) + 0x24fb);                            // 0x0057fffc: lbu $v1, 0x24fb($a0)
    if (v1 != v0) goto label_0x580010;                          // 0x00580000: bne $v1, $v0, 0x580010
    v0 = 0;                                                     // 0x00580004: move $v0, $zero
    goto label_0x58002c;                                        // 0x00580008: b 0x58002c
    ra = *(int64_t*)(sp);                                       // 0x0058000c: ld $ra, 0($sp)
label_0x580010:
    goto label_0x58001c;                                        // 0x00580010: b 0x58001c
    *(uint8_t*)((a0) + 0x252f) = 0;                             // 0x00580014: sb $zero, 0x252f($a0)
label_0x580018:
    *(uint8_t*)((a1) + 0x17c) = 0;                              // 0x00580018: sb $zero, 0x17c($a1)
label_0x58001c:
    func_00583760();  // 583760                                 // 0x0058001c: jal 0x583760
    a0 = 0;                                                     // 0x00580020: move $a0, $zero
    v0 = 0;                                                     // 0x00580024: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00580028: ld $ra, 0($sp)
label_0x58002c:
    return;                                                     // 0x0058002c: jr $ra
    sp = sp + 0x10;                                             // 0x00580030: addiu $sp, $sp, 0x10
}
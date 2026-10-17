void func_006c0f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c0f80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c0f84: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c0f88: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c0f8c: move $s1, $a1
    s0 = a0;                                                    // 0x006c0f90: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c0f94: sd $ra, 0x20($sp)
    func_006c1440();  // 6c1440                                 // 0x006c0f98: jal 0x6c1440
    a1 = 2;                                                     // 0x006c0f9c: addiu $a1, $zero, 2
    if (v0 != 0) goto label_0x6c1034;                           // 0x006c0fa0: bnez $v0, 0x6c1034
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c0fa4: ld $ra, 0x20($sp)
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c0fa8: lbu $v0, 0x16($s0)
    v1 = *(int64_t*)(s0);                                       // 0x006c0fac: ld $v1, 0($s0)
    v0 = (unsigned)v0 >> 2;                                     // 0x006c0fb0: srl $v0, $v0, 2
    a3 = (int64_t)v1 << 0x20;                                   // 0x006c0fb4: dsll32 $a3, $v1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006c0fb8: dsra32 $a3, $a3, 0
    if (a3 != 0) goto label_0x6c0fcc;                           // 0x006c0fbc: bnez $a3, 0x6c0fcc
    a1 = v0 & 1;                                                // 0x006c0fc0: andi $a1, $v0, 1
    goto label_0x6c102c;                                        // 0x006c0fc4: b 0x6c102c
    *(uint64_t*)(s1) = 0;                                       // 0x006c0fc8: sd $zero, 0($s1)
label_0x6c0fcc:
    v0 = ((unsigned)a3 < (unsigned)9) ? 1 : 0;                  // 0x006c0fcc: sltiu $v0, $a3, 9
    if (v0 == 0) goto label_0x6c1030;                           // 0x006c0fd0: beqz $v0, 0x6c1030
    v0 = 9;                                                     // 0x006c0fd4: addiu $v0, $zero, 9
    if (a1 == 0) goto label_0x6c0fe8;                           // 0x006c0fd8: beqz $a1, 0x6c0fe8
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006c0fdc: lw $a2, 8($s0)
    goto label_0x6c0ff0;                                        // 0x006c0fe0: b 0x6c0ff0
    a0 = *(uint8_t*)((s0) + 0x17);                              // 0x006c0fe4: lbu $a0, 0x17($s0)
label_0x6c0fe8:
    a0 = *(uint8_t*)(a2);                                       // 0x006c0fe8: lbu $a0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c0fec: addiu $a2, $a2, 1
label_0x6c0ff0:
    v0 = a0 & 0x80;                                             // 0x006c0ff0: andi $v0, $a0, 0x80
    v1 = -0x100;                                                // 0x006c0ff4: addiu $v1, $zero, -0x100
    if (v0 == 0) v1 = 0;                                        // 0x006c0ff8: movz $v1, $zero, $v0
    goto label_0x6c1018;                                        // 0x006c0ffc: b 0x6c1018
    a1 = 1;                                                     // 0x006c1000: addiu $a1, $zero, 1
    /* nop */                                                   // 0x006c1004: nop 
label_0x6c1008:
    a0 = *(uint8_t*)(a2);                                       // 0x006c1008: lbu $a0, 0($a2)
    v1 = v1 << 8;  // 64-bit                                    // 0x006c100c: dsll $v1, $v1, 8
    a1 = a1 + 1;                                                // 0x006c1010: addiu $a1, $a1, 1
    a2 = a2 + 1;                                                // 0x006c1014: addiu $a2, $a2, 1
label_0x6c1018:
    v1 = a0 | v1;                                               // 0x006c1018: or $v1, $a0, $v1
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x006c101c: sltu $v0, $a1, $a3
    if (v0 != 0) goto label_0x6c1008;                           // 0x006c1020: bnez $v0, 0x6c1008
    /* nop */                                                   // 0x006c1024: nop 
    *(uint64_t*)(s1) = v1;                                      // 0x006c1028: sd $v1, 0($s1)
label_0x6c102c:
    v0 = 0;                                                     // 0x006c102c: move $v0, $zero
label_0x6c1030:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c1030: ld $ra, 0x20($sp)
label_0x6c1034:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1034: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1038: ld $s0, 0($sp)
    return;                                                     // 0x006c103c: jr $ra
    sp = sp + 0x30;                                             // 0x006c1040: addiu $sp, $sp, 0x30
}
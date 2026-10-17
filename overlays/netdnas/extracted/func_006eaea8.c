void func_006eaea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006eaea8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006eaeac: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006eaeb0: sd $ra, 0x40($sp)
    s2 = a0;                                                    // 0x006eaeb4: move $s2, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006eaeb8: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006eaebc: sd $s0, 0x10($sp)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006eaec0: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x184);                             // 0x006eaec4: lw $v1, 0x184($v0)
    if (v1 != 0) goto label_0x6eaf9c;                           // 0x006eaec8: bnez $v1, 0x6eaf9c
    v0 = 1;                                                     // 0x006eaecc: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006eaed0: lw $v0, 0xb0($s2)
    a1 = sp;                                                    // 0x006eaed4: move $a1, $sp
    a2 = sp | 4;                                                // 0x006eaed8: ori $a2, $sp, 4
    func_006f66f8();  // 6f66f8                                 // 0x006eaedc: jal 0x6f66f8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006eaee0: lw $a0, 0xac($v0)
    if (v0 != 0) goto label_0x6eaefc;                           // 0x006eaee4: bnez $v0, 0x6eaefc
    v0 = *(int32_t*)(sp);                                       // 0x006eaee8: lw $v0, 0($sp)
    a0 = 0x14;                                                  // 0x006eaeec: addiu $a0, $zero, 0x14
    a1 = 0x9e;                                                  // 0x006eaef0: addiu $a1, $zero, 0x9e
    goto label_0x6eaf8c;                                        // 0x006eaef4: b 0x6eaf8c
    a2 = 0x8a;                                                  // 0x006eaef8: addiu $a2, $zero, 0x8a
label_0x6eaefc:
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006eaefc: lw $v1, 0x54($s2)
    *(uint32_t*)((v1) + 0x18c) = v0;                            // 0x006eaf00: sw $v0, 0x18c($v1)
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006eaf04: lw $a0, 0x54($s2)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006eaf08: lw $v0, 4($sp)
    *(uint32_t*)((a0) + 0x190) = v0;                            // 0x006eaf0c: sw $v0, 0x190($a0)
    func_006d4268();  // 6d4268                                 // 0x006eaf10: jal 0x6d4268
    a0 = *(int32_t*)(sp);                                       // 0x006eaf14: lw $a0, 0($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006eaf18: lw $a0, 4($sp)
    func_006d4238();  // 6d4238                                 // 0x006eaf1c: jal 0x6d4238
    s0 = v0;                                                    // 0x006eaf20: move $s0, $v0
    a0 = *(int32_t*)(sp);                                       // 0x006eaf24: lw $a0, 0($sp)
    func_006d4270();  // 6d4270                                 // 0x006eaf28: jal 0x6d4270
    s1 = v0;                                                    // 0x006eaf2c: move $s1, $v0
    s0 = s0 + s1;                                               // 0x006eaf30: addu $s0, $s0, $s1
    a0 = s2;                                                    // 0x006eaf34: move $a0, $s2
    s0 = s0 + v0;                                               // 0x006eaf38: addu $s0, $s0, $v0
    v0 = s0 << 1;                                               // 0x006eaf3c: sll $v0, $s0, 1
    func_006eafb8();  // 6eafb8                                 // 0x006eaf40: jal 0x6eafb8
    s0 = v0 + 1;                                                // 0x006eaf44: addiu $s0, $v0, 1
    func_006e0128();  // 6e0128                                 // 0x006eaf48: jal 0x6e0128
    a0 = s0;                                                    // 0x006eaf4c: move $a0, $s0
    a3 = v0;                                                    // 0x006eaf50: move $a3, $v0
    if (a3 == 0) goto label_0x6eaf80;                           // 0x006eaf54: beqz $a3, 0x6eaf80
    a0 = s2;                                                    // 0x006eaf58: move $a0, $s2
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006eaf5c: lw $v1, 0x54($s2)
    a1 = a3;                                                    // 0x006eaf60: move $a1, $a3
    a2 = s0;                                                    // 0x006eaf64: move $a2, $s0
    *(uint32_t*)((v1) + 0x184) = s0;                            // 0x006eaf68: sw $s0, 0x184($v1)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006eaf6c: lw $v0, 0x54($s2)
    func_006ea8e0();  // 6ea8e0                                 // 0x006eaf70: jal 0x6ea8e0
    *(uint32_t*)((v0) + 0x188) = a3;                            // 0x006eaf74: sw $a3, 0x188($v0)
    goto label_0x6eaf9c;                                        // 0x006eaf78: b 0x6eaf9c
    v0 = 1;                                                     // 0x006eaf7c: addiu $v0, $zero, 1
label_0x6eaf80:
    a0 = 0x14;                                                  // 0x006eaf80: addiu $a0, $zero, 0x14
    a1 = 0x9e;                                                  // 0x006eaf84: addiu $a1, $zero, 0x9e
    a2 = 0x21;                                                  // 0x006eaf88: addiu $a2, $zero, 0x21
label_0x6eaf8c:
    a3 = 0;                                                     // 0x006eaf8c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eaf90: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eaf94: move $t0, $zero
    v0 = 0;                                                     // 0x006eaf98: move $v0, $zero
label_0x6eaf9c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006eaf9c: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006eafa0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006eafa4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006eafa8: ld $s0, 0x10($sp)
    return;                                                     // 0x006eafac: jr $ra
    sp = sp + 0x50;                                             // 0x006eafb0: addiu $sp, $sp, 0x50
}
void func_00586120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00586120: andi $a2, $a0, 0xff
    sp = sp + -0x20;                                            // 0x00586124: addiu $sp, $sp, -0x20
    a1 = a2 << 4;                                               // 0x00586128: sll $a1, $a2, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058612c: sd $ra, 0x10($sp)
    v1 = 0x39 << 16;                                            // 0x00586130: lui $v1, 0x39
    a1 = a1 - a2;                                               // 0x00586134: subu $a1, $a1, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00586138: sq $s0, 0($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058613c: addiu $v1, $v1, 0x7b40
    a1 = a1 << 2;                                               // 0x00586140: sll $a1, $a1, 2
    s0 = v1 + a1;                                               // 0x00586144: addu $s0, $v1, $a1
    v1 = *(int8_t*)(s0);                                        // 0x00586148: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x5861a8;                           // 0x0058614c: beqz $v1, 0x5861a8
    /* nop */                                                   // 0x00586150: nop 
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00586154: lhu $v0, 0x28($s0)
    if (v0 == 0) goto label_0x586170;                           // 0x00586158: beqz $v0, 0x586170
    /* nop */                                                   // 0x0058615c: nop 
    func_005860c0();  // 5860c0                                 // 0x00586160: jal 0x5860c0
    /* nop */                                                   // 0x00586164: nop 
    goto label_0x5861ac;                                        // 0x00586168: b 0x5861ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058616c: ld $ra, 0x10($sp)
label_0x586170:
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00586170: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x586188;                           // 0x00586174: beqz $a0, 0x586188
    /* nop */                                                   // 0x00586178: nop 
    func_00564b20();  // 564b20                                 // 0x0058617c: jal 0x564b20
    /* nop */                                                   // 0x00586180: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00586184: sw $zero, 0x1c($s0)
label_0x586188:
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00586188: lw $a0, 0x20($s0)
    if (a0 == 0) goto label_0x5861a0;                           // 0x0058618c: beqz $a0, 0x5861a0
    /* nop */                                                   // 0x00586190: nop 
    func_005974f0();  // 5974f0                                 // 0x00586194: jal 0x5974f0
    /* nop */                                                   // 0x00586198: nop 
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x0058619c: sw $zero, 0x20($s0)
label_0x5861a0:
    func_005659c0();  // 5659c0                                 // 0x005861a0: jal 0x5659c0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005861a4: lbu $a0, 2($s0)
label_0x5861a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005861a8: ld $ra, 0x10($sp)
label_0x5861ac:
    s0 = *(vec128_t*)(sp);                                      // 0x005861ac: lq $s0, 0($sp)
    return;                                                     // 0x005861b0: jr $ra
    sp = sp + 0x20;                                             // 0x005861b4: addiu $sp, $sp, 0x20
}
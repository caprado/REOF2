void func_001bc200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001bc200: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x001bc204: sd $ra, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x001bc208: jal 0x1d3cb0
    a0 = 0xa;                                                   // 0x001bc20c: addiu $a0, $zero, 0xa
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x001bc210: sw $v0, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x001bc214: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x1bc294;                           // 0x001bc218: beqz $v1, 0x1bc294
    /* nop */                                                   // 0x001bc21c: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x001bc220: jal 0x1ae8d0
    /* nop */                                                   // 0x001bc224: nop 
    a0 = 0xd;                                                   // 0x001bc228: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x001bc22c: jal 0x1aefd0
    a1 = 0;                                                     // 0x001bc230: move $a1, $zero
    a0 = 0x5f;                                                  // 0x001bc234: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x001bc238: jal 0x1aefd0
    a1 = 5;                                                     // 0x001bc23c: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x001bc240: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x001bc244: jal 0x1aefd0
    a1 = 0;                                                     // 0x001bc248: move $a1, $zero
    a0 = 0x63;                                                  // 0x001bc24c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x001bc250: jal 0x1aefd0
    a1 = 0;                                                     // 0x001bc254: move $a1, $zero
    a0 = 0x6c;                                                  // 0x001bc258: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x001bc25c: jal 0x1aefd0
    a1 = 0;                                                     // 0x001bc260: move $a1, $zero
    a0 = 1;                                                     // 0x001bc264: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x001bc268: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x001bc26c: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x001bc270: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x001bc274: jal 0x1aefd0
    a0 = 4;                                                     // 0x001bc278: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x001bc27c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x001bc280: jal 0x1aea70
    a1 = 5;                                                     // 0x001bc284: addiu $a1, $zero, 5
    a0 = 0x22 << 16;                                            // 0x001bc288: lui $a0, 0x22
    func_001ab230();  // 1ab230                                 // 0x001bc28c: jal 0x1ab230
    a0 = 0x0021cc40;  // a0 + -0x33c0                           // 0x001bc290: addiu $a0, $a0, -0x33c0
label_0x1bc294:
    ra = *(int64_t*)(sp);                                       // 0x001bc294: ld $ra, 0($sp)
    return;                                                     // 0x001bc298: jr $ra
    sp = sp + 0x20;                                             // 0x001bc29c: addiu $sp, $sp, 0x20
}
void func_005f1900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005f1900: addiu $sp, $sp, -0x10
    v1 = -1;                                                    // 0x005f1904: addiu $v1, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x005f1908: sd $ra, 0($sp)
    a2 = *(int8_t*)((a0) + 0xcba);                              // 0x005f190c: lb $a2, 0xcba($a0)
    if (a2 == v1) goto label_0x5f193c;                          // 0x005f1910: beq $a2, $v1, 0x5f193c
    /* nop */                                                   // 0x005f1914: nop 
    if (a2 != a1) goto label_0x5f193c;                          // 0x005f1918: bne $a2, $a1, 0x5f193c
    /* nop */                                                   // 0x005f191c: nop 
    v1 = *(uint8_t*)((a0) + 0xcbb);                             // 0x005f1920: lbu $v1, 0xcbb($a0)
    v0 = 0xff << 16;                                            // 0x005f1924: lui $v0, 0xff
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x005f1928: ori $v0, $v0, 0xffff
    v1 = v1 << 0x18;                                            // 0x005f192c: sll $v1, $v1, 0x18
    a0 = 0x67;                                                  // 0x005f1930: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x005f1934: jal 0x1aefd0
    a1 = v1 | v0;                                               // 0x005f1938: or $a1, $v1, $v0
label_0x5f193c:
    ra = *(int64_t*)(sp);                                       // 0x005f193c: ld $ra, 0($sp)
    return;                                                     // 0x005f1940: jr $ra
    sp = sp + 0x10;                                             // 0x005f1944: addiu $sp, $sp, 0x10
}
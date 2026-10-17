void func_005476f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005476f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005476f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005476f8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005476fc: move $s0, $a0
    func_00546080();  // 546080                                 // 0x00547700: jal 0x546080
    a0 = 0;                                                     // 0x00547704: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x00547708: jal 0x5460a0
    a0 = 0x1c;                                                  // 0x0054770c: addiu $a0, $zero, 0x1c
    a3 = 0x5f << 16;                                            // 0x00547710: lui $a3, 0x5f
    a0 = 0x30;                                                  // 0x00547714: addiu $a0, $zero, 0x30
    a1 = 0x14;                                                  // 0x00547718: addiu $a1, $zero, 0x14
    a2 = 0;                                                     // 0x0054771c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x00547720: jal 0x545fa0
    a3 = 0x005ec1e8;  // a3 + -0x3e18                           // 0x00547724: addiu $a3, $a3, -0x3e18
    a0 = *(uint16_t*)((s0) + 0x24);                             // 0x00547728: lhu $a0, 0x24($s0)
    v1 = 0xff00 << 16;                                          // 0x0054772c: lui $v1, 0xff00
    a0 = a0 | 0x80;                                             // 0x00547730: ori $a0, $a0, 0x80
    *(uint16_t*)((s0) + 0x24) = a0;                             // 0x00547734: sh $a0, 0x24($s0)
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x00547738: sw $v1, 0x2c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054773c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547740: lq $s0, 0($sp)
    return;                                                     // 0x00547744: jr $ra
    sp = sp + 0x20;                                             // 0x00547748: addiu $sp, $sp, 0x20
}
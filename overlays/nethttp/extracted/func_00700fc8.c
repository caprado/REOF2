void func_00700fc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00700fc8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00700fcc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00700fd0: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x00700fd4: jal 0x6def58
    a0 = 8;                                                     // 0x00700fd8: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x00700fdc: move $s0, $v0
    if (s0 != 0) goto label_0x70100c;                           // 0x00700fe0: bnez $s0, 0x70100c
    v0 = 0x37;                                                  // 0x00700fe4: addiu $v0, $zero, 0x37
    a0 = 0xd;                                                   // 0x00700fe8: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700fec: sw $v0, 0x2c($sp)
    a1 = 0xdb;                                                  // 0x00700ff0: addiu $a1, $zero, 0xdb
    a2 = 0x21;                                                  // 0x00700ff4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x00700ff8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00700ffc: jal 0x6d3230
    t0 = 0;                                                     // 0x00701000: move $t0, $zero
    goto label_0x701038;                                        // 0x00701004: b 0x701038
    v0 = 0;                                                     // 0x00701008: move $v0, $zero
label_0x70100c:
    func_006fe738();  // 6fe738                                 // 0x0070100c: jal 0x6fe738
    /* nop */                                                   // 0x00701010: nop 
    if (v0 != 0) goto label_0x701024;                           // 0x00701014: bnez $v0, 0x701024
    *(uint32_t*)(s0) = v0;                                      // 0x00701018: sw $v0, 0($s0)
    goto label_0x701038;                                        // 0x0070101c: b 0x701038
    v0 = 0;                                                     // 0x00701020: move $v0, $zero
label_0x701024:
    func_006bf4d8();  // 6bf4d8                                 // 0x00701024: jal 0x6bf4d8
    a0 = 4;                                                     // 0x00701028: addiu $a0, $zero, 4
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0070102c: sw $v0, 4($s0)
    if (v0 == 0) s0 = 0;                                        // 0x00701030: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x00701034: move $v0, $s0
label_0x701038:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00701038: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070103c: ld $s0, 0x30($sp)
    return;                                                     // 0x00701040: jr $ra
    sp = sp + 0x50;                                             // 0x00701044: addiu $sp, $sp, 0x50
}
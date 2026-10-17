void func_00586fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00586fd0: addiu $sp, $sp, -0x40
    a0 = a0 & 0xff;                                             // 0x00586fd4: andi $a0, $a0, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00586fd8: sd $ra, 0x30($sp)
    v1 = a0 << 4;                                               // 0x00586fdc: sll $v1, $a0, 4
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00586fe0: sq $s2, 0x20($sp)
    v0 = 0x39 << 16;                                            // 0x00586fe4: lui $v0, 0x39
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00586fe8: sq $s1, 0x10($sp)
    v1 = v1 - a0;                                               // 0x00586fec: subu $v1, $v1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00586ff0: sq $s0, 0($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00586ff4: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x00586ff8: sll $v1, $v1, 2
    s2 = a1;                                                    // 0x00586ffc: move $s2, $a1
    s0 = v0 + v1;                                               // 0x00587000: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x00587004: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x58701c;                           // 0x00587008: beqz $v0, 0x58701c
    s1 = 0;                                                     // 0x0058700c: move $s1, $zero
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x00587010: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x587024;                            // 0x00587014: bgtz $v0, 0x587024
    /* nop */                                                   // 0x00587018: nop 
label_0x58701c:
    goto label_0x5870b8;                                        // 0x0058701c: b 0x5870b8
    v0 = 0;                                                     // 0x00587020: move $v0, $zero
label_0x587024:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00587024: lhu $v0, 0x28($s0)
    if (v0 == 0) goto label_0x5870b8;                           // 0x00587028: beqz $v0, 0x5870b8
    v0 = s1;                                                    // 0x0058702c: move $v0, $s1
    func_00588c60();  // 588c60                                 // 0x00587030: jal 0x588c60
    a0 = s0;                                                    // 0x00587034: move $a0, $s0
    v1 = *(int32_t*)(v0);                                       // 0x00587038: lw $v1, 0($v0)
    v0 = v1 & 4;                                                // 0x0058703c: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x58705c;                           // 0x00587040: beqz $v0, 0x58705c
    a0 = s0;                                                    // 0x00587044: move $a0, $s0
    func_005870d0();  // 5870d0                                 // 0x00587048: jal 0x5870d0
    /* nop */                                                   // 0x0058704c: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x00587050: dsll32 $s1, $v0, 0x18
    goto label_0x5870b4;                                        // 0x00587054: b 0x5870b4
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00587058: dsra32 $s1, $s1, 0x18
label_0x58705c:
    v0 = v1 & 1;                                                // 0x0058705c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x58707c;                           // 0x00587060: beqz $v0, 0x58707c
    v0 = v1 & 8;                                                // 0x00587064: andi $v0, $v1, 8
    func_005870e0();  // 5870e0                                 // 0x00587068: jal 0x5870e0
    a0 = s0;                                                    // 0x0058706c: move $a0, $s0
    s1 = (int64_t)v0 << 0x38;                                   // 0x00587070: dsll32 $s1, $v0, 0x18
    goto label_0x5870b4;                                        // 0x00587074: b 0x5870b4
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00587078: dsra32 $s1, $s1, 0x18
label_0x58707c:
    if (v0 == 0) goto label_0x587098;                           // 0x0058707c: beqz $v0, 0x587098
    a0 = s0;                                                    // 0x00587080: move $a0, $s0
    func_005870f0();  // 5870f0                                 // 0x00587084: jal 0x5870f0
    a1 = s2;                                                    // 0x00587088: move $a1, $s2
    s1 = (int64_t)v0 << 0x38;                                   // 0x0058708c: dsll32 $s1, $v0, 0x18
    goto label_0x5870b4;                                        // 0x00587090: b 0x5870b4
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00587094: dsra32 $s1, $s1, 0x18
label_0x587098:
    v0 = v1 & 0x40;                                             // 0x00587098: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x5870b4;                           // 0x0058709c: beqz $v0, 0x5870b4
    a0 = s0;                                                    // 0x005870a0: move $a0, $s0
    func_005871d0();  // 5871d0                                 // 0x005870a4: jal 0x5871d0
    /* nop */                                                   // 0x005870a8: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x005870ac: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005870b0: dsra32 $s1, $s1, 0x18
label_0x5870b4:
    v0 = s1;                                                    // 0x005870b4: move $v0, $s1
label_0x5870b8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005870b8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005870bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005870c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005870c4: lq $s0, 0($sp)
    return;                                                     // 0x005870c8: jr $ra
    sp = sp + 0x40;                                             // 0x005870cc: addiu $sp, $sp, 0x40
}